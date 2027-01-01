#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OLEGBMMJKNB_CTOR_OFFSET UNITYSDK_OFFSET(0xCFF7EA0)
#define OLEGBMMJKNB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCFF7E10)
#define OLEGBMMJKNB_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0xCFF7ED0)

namespace offsets {
struct OLEGBMMJKNB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69114u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CACOADGJKLA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCFF7EA0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCFF7E10u;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0xCFF7ED0u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OLEGBMMJKNB_TypeDefinitionIndex = 69114u;
#pragma pack(push, 1)
class OLEGBMMJKNB : public ::Il2CppObject {
public:
    ::System::UInt32 CACOADGJKLA; // 0x10
    ::std::uint8_t _tail_pad_0x14[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCFF7EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLEGBMMJKNB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLEGBMMJKNB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OLEGBMMJKNB* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCFF7E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OLEGBMMJKNB* BPLPBPMEODA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLEGBMMJKNB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OLEGBMMJKNB* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLEGBMMJKNB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0xCFF7ED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OLEGBMMJKNB_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OLEGBMMJKNB_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OLEGBMMJKNB) == 0x18, "OLEGBMMJKNB size mismatch");
static_assert(offsetof(OLEGBMMJKNB, CACOADGJKLA) == 0x10, "OLEGBMMJKNB.CACOADGJKLA offset mismatch");
UNITYSDK_DIAG_POP
