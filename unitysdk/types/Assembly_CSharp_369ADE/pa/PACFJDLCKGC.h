#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PACFJDLCKGC_CTOR_OFFSET UNITYSDK_OFFSET(0xD0D2B20)
#define PACFJDLCKGC_LALPGEAJIHF_OFFSET UNITYSDK_OFFSET(0xD0D29C0)
#define PACFJDLCKGC_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xD0D2A60)

namespace offsets {
struct PACFJDLCKGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84795u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD0D2B20u;
    static constexpr ::std::uintptr_t kRva_LALPGEAJIHF = 0xD0D29C0u;
    static constexpr int kSlot_LALPGEAJIHF = 4;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xD0D2A60u;
    static constexpr int kSlot_BPLPBPMEODA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PACFJDLCKGC_TypeDefinitionIndex = 84795u;
#pragma pack(push, 1)
class PACFJDLCKGC : public ::Il2CppObject {
public:
    using m_IterateIDs_d_u_0 = ::PACFJDLCKGC__m_IterateIDs_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD0D2B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACFJDLCKGC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACFJDLCKGC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LALPGEAJIHF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LALPGEAJIHF { static constexpr ::std::uintptr_t rva = 0xD0D29C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LALPGEAJIHF"; using Fn = Fn_LALPGEAJIHF; };
    ::Il2CppObject* LALPGEAJIHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACFJDLCKGC_LALPGEAJIHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACFJDLCKGC_LALPGEAJIHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LALPGEAJIHF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPLPBPMEODA = ::GGHEGHCAIEH* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xD0D2A60u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::GGHEGHCAIEH* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PACFJDLCKGC_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GGHEGHCAIEH* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PACFJDLCKGC_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::GGHEGHCAIEH* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::GGHEGHCAIEH*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PACFJDLCKGC) == 0x10, "PACFJDLCKGC size mismatch");
UNITYSDK_DIAG_POP
