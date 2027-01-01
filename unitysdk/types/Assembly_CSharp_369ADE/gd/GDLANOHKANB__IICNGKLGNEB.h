#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GDLANOHKANB_IICNGKLGNEB_CTOR_OFFSET UNITYSDK_OFFSET(0x1742B570)
#define GDLANOHKANB_IICNGKLGNEB_EQUALS_OFFSET UNITYSDK_OFFSET(0x1742B5A0)
#define GDLANOHKANB_IICNGKLGNEB_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x1742B670)

namespace offsets {
struct GDLANOHKANB__IICNGKLGNEB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 49804u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1742B570u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x1742B5A0u;
    static constexpr int kSlot_Equals = 4;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x1742B670u;
    static constexpr int kSlot_GetHashCode = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GDLANOHKANB__IICNGKLGNEB_TypeDefinitionIndex = 49804u;
#pragma pack(push, 1)
class GDLANOHKANB__IICNGKLGNEB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1742B570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_IICNGKLGNEB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_IICNGKLGNEB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::GDLANOHKANB__NOCKBELPPAC*, ::GDLANOHKANB__NOCKBELPPAC*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x1742B5A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::GDLANOHKANB__NOCKBELPPAC* a1, ::GDLANOHKANB__NOCKBELPPAC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_IICNGKLGNEB_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::GDLANOHKANB__NOCKBELPPAC*, ::GDLANOHKANB__NOCKBELPPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_IICNGKLGNEB_EQUALS_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::GDLANOHKANB__NOCKBELPPAC* a1, ::GDLANOHKANB__NOCKBELPPAC* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, ::GDLANOHKANB__NOCKBELPPAC*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x1742B670u; static constexpr int slot = 5; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(::GDLANOHKANB__NOCKBELPPAC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GDLANOHKANB_IICNGKLGNEB_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::GDLANOHKANB__NOCKBELPPAC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GDLANOHKANB_IICNGKLGNEB_GETHASHCODE_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode(::GDLANOHKANB__NOCKBELPPAC* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GDLANOHKANB__IICNGKLGNEB) == 0x10, "GDLANOHKANB__IICNGKLGNEB size mismatch");
UNITYSDK_DIAG_POP
