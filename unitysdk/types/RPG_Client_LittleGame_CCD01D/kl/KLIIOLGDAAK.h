#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KLIIOLGDAAK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E904940)
#define KLIIOLGDAAK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E904860)

namespace offsets {
struct KLIIOLGDAAK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43911u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JPBJKOAEGPM = 0x10u;
    static constexpr ::std::size_t kField_NHDAHFMJJOD = 0x18u;
    static constexpr ::std::size_t kField_BIGDDJDOLEE = 0x20u;
    static constexpr ::std::size_t kField_HJNCDAHPMKD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E904940u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E904860u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KLIIOLGDAAK_TypeDefinitionIndex = 43911u;
#pragma pack(push, 1)
class KLIIOLGDAAK : public ::Il2CppObject {
public:
    ::Il2CppObject* JPBJKOAEGPM; // 0x10
    ::Il2CppObject* NHDAHFMJJOD; // 0x18
    ::Il2CppObject* BIGDDJDOLEE; // 0x20
    ::Il2CppObject* HJNCDAHPMKD; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E904940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLIIOLGDAAK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLIIOLGDAAK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E904860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KLIIOLGDAAK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KLIIOLGDAAK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KLIIOLGDAAK) == 0x30, "KLIIOLGDAAK size mismatch");
static_assert(offsetof(KLIIOLGDAAK, JPBJKOAEGPM) == 0x10, "KLIIOLGDAAK.JPBJKOAEGPM offset mismatch");
static_assert(offsetof(KLIIOLGDAAK, NHDAHFMJJOD) == 0x18, "KLIIOLGDAAK.NHDAHFMJJOD offset mismatch");
static_assert(offsetof(KLIIOLGDAAK, BIGDDJDOLEE) == 0x20, "KLIIOLGDAAK.BIGDDJDOLEE offset mismatch");
static_assert(offsetof(KLIIOLGDAAK, HJNCDAHPMKD) == 0x28, "KLIIOLGDAAK.HJNCDAHPMKD offset mismatch");
UNITYSDK_DIAG_POP
