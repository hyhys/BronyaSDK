#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/oe/OEODAOIOGLO.h"

#define CCKEHNGDJJF_CTOR_OFFSET UNITYSDK_OFFSET(0xDACE4F0)
#define CCKEHNGDJJF_GETTYPENAME_OFFSET UNITYSDK_OFFSET(0xDACE110)
#define CCKEHNGDJJF_IKDDBODBGGN_OFFSET UNITYSDK_OFFSET(0xDACE180)
#define CCKEHNGDJJF_FLHAEFKDIHO_OFFSET UNITYSDK_OFFSET(0xDACE430)

namespace offsets {
struct CCKEHNGDJJF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61901u;
    static constexpr ::std::size_t kSize = 0xB0u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xDACE4F0u;
    static constexpr ::std::uintptr_t kRva_GetTypeName = 0xDACE110u;
    static constexpr int kSlot_GetTypeName = 24;
    static constexpr ::std::uintptr_t kRva_IKDDBODBGGN = 0xDACE180u;
    static constexpr int kSlot_IKDDBODBGGN = 44;
    static constexpr ::std::uintptr_t kRva_FLHAEFKDIHO = 0xDACE430u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CCKEHNGDJJF_TypeDefinitionIndex = 61901u;
#pragma pack(push, 1)
class CCKEHNGDJJF : public ::OEODAOIOGLO {
public:
    using m_GetPreDownloadNeedClearFiles_d_u_2 = ::CCKEHNGDJJF__m_GetPreDownloadNeedClearFiles_d_u_2;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xDACE4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKEHNGDJJF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKEHNGDJJF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_GetTypeName = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_GetTypeName { static constexpr ::std::uintptr_t rva = 0xDACE110u; static constexpr int slot = 24; static constexpr ::std::string_view name = "GetTypeName"; using Fn = Fn_GetTypeName; };
    ::System::String* GetTypeName(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKEHNGDJJF_GETTYPENAME_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKEHNGDJJF_GETTYPENAME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::String* CallVirtual_GetTypeName() {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 24);
    }
    using Fn_IKDDBODBGGN = ::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_IKDDBODBGGN { static constexpr ::std::uintptr_t rva = 0xDACE180u; static constexpr int slot = 44; static constexpr ::std::string_view name = "IKDDBODBGGN"; using Fn = Fn_IKDDBODBGGN; };
    ::System::Boolean IKDDBODBGGN(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKEHNGDJJF_IKDDBODBGGN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKEHNGDJJF_IKDDBODBGGN_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Boolean CallVirtual_IKDDBODBGGN(::System::String* a1, ::System::String* a2) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 44, a1, a2);
    }
    using Fn_FLHAEFKDIHO = ::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FLHAEFKDIHO { static constexpr ::std::uintptr_t rva = 0xDACE430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FLHAEFKDIHO"; using Fn = Fn_FLHAEFKDIHO; };
    ::Il2CppObject* FLHAEFKDIHO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CCKEHNGDJJF_FLHAEFKDIHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CCKEHNGDJJF_FLHAEFKDIHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(CCKEHNGDJJF) == 0xB0, "CCKEHNGDJJF size mismatch");
UNITYSDK_DIAG_POP
