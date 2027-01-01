#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NPPNOGNDFMJ_KLOBPBMPKFI_CTOR_OFFSET UNITYSDK_OFFSET(0xCDD59D0)
#define NPPNOGNDFMJ_KLOBPBMPKFI_CCTOR_OFFSET UNITYSDK_OFFSET(0xCDD5A90)
#define NPPNOGNDFMJ_KLOBPBMPKFI_EQUALS_OFFSET UNITYSDK_OFFSET(0xCDD59E0)
#define NPPNOGNDFMJ_KLOBPBMPKFI_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0xCDD5A40)

namespace offsets {
struct NPPNOGNDFMJ__KLOBPBMPKFI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63024u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_FMJPMFEDIJL = 0x4D520u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCDD59D0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCDD5A90u;
    static constexpr ::std::uintptr_t kRva_Equals = 0xCDD59E0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0xCDD5A40u;
    static constexpr int kSlot_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NPPNOGNDFMJ__KLOBPBMPKFI_TypeDefinitionIndex = 63024u;
#pragma pack(push, 1)
class NPPNOGNDFMJ__KLOBPBMPKFI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::NPPNOGNDFMJ__KLOBPBMPKFI** StaticGet_FMJPMFEDIJL() noexcept {
        return reinterpret_cast<::NPPNOGNDFMJ__KLOBPBMPKFI**>(::Il2CppClass::GetStaticFieldFromIndex(NPPNOGNDFMJ__KLOBPBMPKFI_TypeDefinitionIndex, 0x4D520u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCDD59D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_KLOBPBMPKFI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_KLOBPBMPKFI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCDD5A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_KLOBPBMPKFI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_KLOBPBMPKFI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::RPG::Client::LockSource, ::RPG::Client::LockSource, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0xCDD59E0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::RPG::Client::LockSource a1, ::RPG::Client::LockSource a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_KLOBPBMPKFI_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::Client::LockSource, ::RPG::Client::LockSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_KLOBPBMPKFI_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::RPG::Client::LockSource a1, ::RPG::Client::LockSource a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::RPG::Client::LockSource, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0xCDD5A40u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::RPG::Client::LockSource a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NPPNOGNDFMJ_KLOBPBMPKFI_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::LockSource, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NPPNOGNDFMJ_KLOBPBMPKFI_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::RPG::Client::LockSource a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NPPNOGNDFMJ__KLOBPBMPKFI) == 0x10, "NPPNOGNDFMJ__KLOBPBMPKFI size mismatch");
UNITYSDK_DIAG_POP
