#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HJPEEIEGIHH_CTOR_OFFSET UNITYSDK_OFFSET(0x17804190)
#define HJPEEIEGIHH_CLEAR_OFFSET UNITYSDK_OFFSET(0x17804140)

namespace offsets {
struct HJPEEIEGIHH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58776u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NECENEHPHIG = 0x10u;
    static constexpr ::std::size_t kField_HCDEOKNIGKG = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17804190u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x17804140u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HJPEEIEGIHH_TypeDefinitionIndex = 58776u;
#pragma pack(push, 1)
class HJPEEIEGIHH : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntityList* NECENEHPHIG; // 0x10
    ::System::Int32 HCDEOKNIGKG; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17804190u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPEEIEGIHH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPEEIEGIHH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x17804140u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HJPEEIEGIHH_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HJPEEIEGIHH_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HJPEEIEGIHH) == 0x20, "HJPEEIEGIHH size mismatch");
static_assert(offsetof(HJPEEIEGIHH, NECENEHPHIG) == 0x10, "HJPEEIEGIHH.NECENEHPHIG offset mismatch");
static_assert(offsetof(HJPEEIEGIHH, HCDEOKNIGKG) == 0x18, "HJPEEIEGIHH.HCDEOKNIGKG offset mismatch");
UNITYSDK_DIAG_POP
