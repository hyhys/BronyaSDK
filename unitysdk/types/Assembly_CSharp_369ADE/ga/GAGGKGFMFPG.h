#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ig/IGKFNIEJGLM.h"

#define GAGGKGFMFPG_CTOR_OFFSET UNITYSDK_OFFSET(0x1736E1C0)
#define GAGGKGFMFPG_ONINITPARAMS_OFFSET UNITYSDK_OFFSET(0x1736DEA0)
#define GAGGKGFMFPG_ONBIND_OFFSET UNITYSDK_OFFSET(0x1736DF00)
#define GAGGKGFMFPG_NHPDCPKMNAM_OFFSET UNITYSDK_OFFSET(0x1736E0B0)
#define GAGGKGFMFPG_CIJOMANLDLO_OFFSET UNITYSDK_OFFSET(0x1736E110)

namespace offsets {
struct GAGGKGFMFPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 75037u;
    static constexpr ::std::size_t kSize = 0x80u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EAEFJPKNMJJ = 0x68u;
    static constexpr ::std::size_t kField_KKMDAOCHKFF = 0x70u;
    static constexpr ::std::size_t kField_COEMCOBPMKD = 0x78u;
    static constexpr ::std::size_t kField_AKBPNMEFGAO = 0x7Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1736E1C0u;
    static constexpr ::std::uintptr_t kRva_m_OnInitParams = 0x1736DEA0u;
    static constexpr int kSlot_m_OnInitParams = 9;
    static constexpr ::std::uintptr_t kRva_m_OnBind = 0x1736DF00u;
    static constexpr int kSlot_m_OnBind = 10;
    static constexpr ::std::uintptr_t kRva_NHPDCPKMNAM = 0x1736E0B0u;
    static constexpr ::std::uintptr_t kRva_CIJOMANLDLO = 0x1736E110u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GAGGKGFMFPG_TypeDefinitionIndex = 75037u;
#pragma pack(push, 1)
class GAGGKGFMFPG : public ::FMPCODLIOLG {
public:
    ::RPG::Client::LocalizedText* EAEFJPKNMJJ; // 0x68
    ::UnityEngine::Transform* KKMDAOCHKFF; // 0x70
    ::System::Int32 COEMCOBPMKD; // 0x78
    ::System::Boolean AKBPNMEFGAO; // 0x7C
    ::std::uint8_t _tail_pad_0x7D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1736E1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGKGFMFPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGKGFMFPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_m_OnInitParams = ::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*);
    struct Hook_m_OnInitParams { static constexpr ::std::uintptr_t rva = 0x1736DEA0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "_OnInitParams"; using Fn = Fn_m_OnInitParams; };
    ::System::Void m_OnInitParams(::IGKFNIEJGLM a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGKGFMFPG_ONINITPARAMS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IGKFNIEJGLM, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGKGFMFPG_ONINITPARAMS_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnInitParams(::IGKFNIEJGLM a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_m_OnBind = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_m_OnBind { static constexpr ::std::uintptr_t rva = 0x1736DF00u; static constexpr int slot = 10; static constexpr ::std::string_view name = "_OnBind"; using Fn = Fn_m_OnBind; };
    ::System::Void m_OnBind(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGKGFMFPG_ONBIND_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGKGFMFPG_ONBIND_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_m_OnBind() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_NHPDCPKMNAM = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_NHPDCPKMNAM { static constexpr ::std::uintptr_t rva = 0x1736E0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHPDCPKMNAM"; using Fn = Fn_NHPDCPKMNAM; };
    ::System::Void NHPDCPKMNAM(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGKGFMFPG_NHPDCPKMNAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGKGFMFPG_NHPDCPKMNAM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CIJOMANLDLO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CIJOMANLDLO { static constexpr ::std::uintptr_t rva = 0x1736E110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJOMANLDLO"; using Fn = Fn_CIJOMANLDLO; };
    ::System::Void CIJOMANLDLO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GAGGKGFMFPG_CIJOMANLDLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GAGGKGFMFPG_CIJOMANLDLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GAGGKGFMFPG) == 0x80, "GAGGKGFMFPG size mismatch");
static_assert(offsetof(GAGGKGFMFPG, EAEFJPKNMJJ) == 0x68, "GAGGKGFMFPG.EAEFJPKNMJJ offset mismatch");
static_assert(offsetof(GAGGKGFMFPG, KKMDAOCHKFF) == 0x70, "GAGGKGFMFPG.KKMDAOCHKFF offset mismatch");
static_assert(offsetof(GAGGKGFMFPG, COEMCOBPMKD) == 0x78, "GAGGKGFMFPG.COEMCOBPMKD offset mismatch");
static_assert(offsetof(GAGGKGFMFPG, AKBPNMEFGAO) == 0x7C, "GAGGKGFMFPG.AKBPNMEFGAO offset mismatch");
UNITYSDK_DIAG_POP
