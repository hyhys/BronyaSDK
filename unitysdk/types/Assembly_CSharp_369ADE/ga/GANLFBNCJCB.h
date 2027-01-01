#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GANLFBNCJCB_CTOR_OFFSET UNITYSDK_OFFSET(0x173765B0)
#define GANLFBNCJCB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x17376540)
#define GANLFBNCJCB_OKPLPEELPBC_OFFSET UNITYSDK_OFFSET(0x173765C0)

namespace offsets {
struct GANLFBNCJCB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69112u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PMEDKAFPLMN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x173765B0u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x17376540u;
    static constexpr ::std::uintptr_t kRva_OKPLPEELPBC = 0x173765C0u;
    static constexpr int kSlot_OKPLPEELPBC = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GANLFBNCJCB_TypeDefinitionIndex = 69112u;
#pragma pack(push, 1)
class GANLFBNCJCB : public ::Il2CppObject {
public:
    ::System::String* PMEDKAFPLMN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x173765B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANLFBNCJCB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANLFBNCJCB_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::GANLFBNCJCB* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x17376540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::GANLFBNCJCB* BPLPBPMEODA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANLFBNCJCB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GANLFBNCJCB* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANLFBNCJCB_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OKPLPEELPBC = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OKPLPEELPBC { static constexpr ::std::uintptr_t rva = 0x173765C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OKPLPEELPBC"; using Fn = Fn_OKPLPEELPBC; };
    ::System::Boolean OKPLPEELPBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GANLFBNCJCB_OKPLPEELPBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GANLFBNCJCB_OKPLPEELPBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OKPLPEELPBC() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GANLFBNCJCB) == 0x18, "GANLFBNCJCB size mismatch");
static_assert(offsetof(GANLFBNCJCB, PMEDKAFPLMN) == 0x10, "GANLFBNCJCB.PMEDKAFPLMN offset mismatch");
UNITYSDK_DIAG_POP
