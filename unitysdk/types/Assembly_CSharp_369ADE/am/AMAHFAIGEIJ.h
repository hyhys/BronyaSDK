#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define AMAHFAIGEIJ_CIJDJDICMMM_OFFSET UNITYSDK_OFFSET(0x3071F90)
#define AMAHFAIGEIJ_HDNPLMPOEOA_OFFSET UNITYSDK_OFFSET(0x3071FA0)
#define AMAHFAIGEIJ_MOFKDLANDGM_OFFSET UNITYSDK_OFFSET(0x3071FB0)

namespace offsets {
struct AMAHFAIGEIJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71599u;
    static constexpr ::std::size_t kSize = 0x48u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DHIPFJBEJPI = 0x0u;
    static constexpr ::std::size_t kField_APAKCBFMCAB = 0x10u;
    static constexpr ::std::size_t kField_MEFCFACAKLA = 0x14u;
    static constexpr ::std::size_t kField_JHPBIPDFMNO = 0x18u;
    static constexpr ::std::size_t kField_ADDBPCIJKIC = 0x20u;
    static constexpr ::std::size_t kField_ABBLFCBCGGL = 0x30u;
    static constexpr ::std::size_t kField_PPBJGFLPBCF = 0x38u;
    static constexpr ::std::uintptr_t kRva_CIJDJDICMMM = 0x3071F90u;
    static constexpr ::std::uintptr_t kRva_HDNPLMPOEOA = 0x3071FA0u;
    static constexpr ::std::uintptr_t kRva_MOFKDLANDGM = 0x3071FB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AMAHFAIGEIJ_TypeDefinitionIndex = 71599u;
#pragma pack(push, 1)
struct AMAHFAIGEIJ {
    using NNFPFKCMLNI = ::AMAHFAIGEIJ__NNFPFKCMLNI;
    ::RootMotion::IKJob::IKTransformRef DHIPFJBEJPI; // 0x0
    ::System::Single APAKCBFMCAB; // 0x10
    ::System::Single MEFCFACAKLA; // 0x14
    ::Il2CppArray<::UnityEngine::Quaternion>* JHPBIPDFMNO; // 0x18
    ::RootMotion::IKJob::IKTransformRef ADDBPCIJKIC; // 0x20
    ::Il2CppArray<::AMAHFAIGEIJ__NNFPFKCMLNI>* ABBLFCBCGGL; // 0x30
    ::UnityEngine::Vector3 PPBJGFLPBCF; // 0x38
    ::std::uint8_t _tail_pad_0x44[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_CIJDJDICMMM = ::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*);
    struct Hook_CIJDJDICMMM { static constexpr ::std::uintptr_t rva = 0x3071F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CIJDJDICMMM"; using Fn = Fn_CIJDJDICMMM; };
    ::System::Void CIJDJDICMMM(::System::Int32 a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAHFAIGEIJ_CIJDJDICMMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAHFAIGEIJ_CIJDJDICMMM_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HDNPLMPOEOA = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_HDNPLMPOEOA { static constexpr ::std::uintptr_t rva = 0x3071FA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HDNPLMPOEOA"; using Fn = Fn_HDNPLMPOEOA; };
    ::System::Boolean HDNPLMPOEOA(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAHFAIGEIJ_HDNPLMPOEOA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAHFAIGEIJ_HDNPLMPOEOA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MOFKDLANDGM = ::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_MOFKDLANDGM { static constexpr ::std::uintptr_t rva = 0x3071FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MOFKDLANDGM"; using Fn = Fn_MOFKDLANDGM; };
    ::System::Boolean MOFKDLANDGM(::System::Int32 a1, ::UnityEngine::Vector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AMAHFAIGEIJ_MOFKDLANDGM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, ::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AMAHFAIGEIJ_MOFKDLANDGM_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AMAHFAIGEIJ) == 0x48, "AMAHFAIGEIJ size mismatch");
static_assert(offsetof(AMAHFAIGEIJ, DHIPFJBEJPI) == 0x0, "AMAHFAIGEIJ.DHIPFJBEJPI offset mismatch");
static_assert(offsetof(AMAHFAIGEIJ, APAKCBFMCAB) == 0x10, "AMAHFAIGEIJ.APAKCBFMCAB offset mismatch");
static_assert(offsetof(AMAHFAIGEIJ, MEFCFACAKLA) == 0x14, "AMAHFAIGEIJ.MEFCFACAKLA offset mismatch");
static_assert(offsetof(AMAHFAIGEIJ, JHPBIPDFMNO) == 0x18, "AMAHFAIGEIJ.JHPBIPDFMNO offset mismatch");
static_assert(offsetof(AMAHFAIGEIJ, ADDBPCIJKIC) == 0x20, "AMAHFAIGEIJ.ADDBPCIJKIC offset mismatch");
static_assert(offsetof(AMAHFAIGEIJ, ABBLFCBCGGL) == 0x30, "AMAHFAIGEIJ.ABBLFCBCGGL offset mismatch");
static_assert(offsetof(AMAHFAIGEIJ, PPBJGFLPBCF) == 0x38, "AMAHFAIGEIJ.PPBJGFLPBCF offset mismatch");
UNITYSDK_DIAG_POP
