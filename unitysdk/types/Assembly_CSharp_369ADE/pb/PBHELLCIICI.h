#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PBHELLCIICI_DDBOJKIHNBK_OFFSET UNITYSDK_OFFSET(0xD100E30)
#define PBHELLCIICI_ANNDOCAELGF_OFFSET UNITYSDK_OFFSET(0xD100EF0)
#define PBHELLCIICI_FGKCPNNMFOL_OFFSET UNITYSDK_OFFSET(0xD100F90)
#define PBHELLCIICI_FGKCPNNMFOL_OFFSET_2 UNITYSDK_OFFSET(0xD1012D0)
#define PBHELLCIICI_NLFFDCOOONG_OFFSET UNITYSDK_OFFSET(0xD101520)

namespace offsets {
struct PBHELLCIICI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63390u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_DDBOJKIHNBK = 0xD100E30u;
    static constexpr ::std::uintptr_t kRva_ANNDOCAELGF = 0xD100EF0u;
    static constexpr ::std::uintptr_t kRva_FGKCPNNMFOL = 0xD100F90u;
    static constexpr ::std::uintptr_t kRva_FGKCPNNMFOL_2 = 0xD1012D0u;
    static constexpr ::std::uintptr_t kRva_NLFFDCOOONG = 0xD101520u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PBHELLCIICI_TypeDefinitionIndex = 63390u;
#pragma pack(push, 1)
class PBHELLCIICI : public ::Il2CppObject {
public:
    using KFNMHCNNPDM = ::PBHELLCIICI__KFNMHCNNPDM;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_DDBOJKIHNBK = ::ParticleRecorder::BackwardParticlesInfoSO* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DDBOJKIHNBK { static constexpr ::std::uintptr_t rva = 0xD100E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDBOJKIHNBK"; using Fn = Fn_DDBOJKIHNBK; };
    static ::ParticleRecorder::BackwardParticlesInfoSO* DDBOJKIHNBK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHELLCIICI_DDBOJKIHNBK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::ParticleRecorder::BackwardParticlesInfoSO* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHELLCIICI_DDBOJKIHNBK_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_ANNDOCAELGF = ::System::Void (*)(::RPG::Client::TimeRewindCheckSetStateResult, const ::MethodInfo*);
    struct Hook_ANNDOCAELGF { static constexpr ::std::uintptr_t rva = 0xD100EF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ANNDOCAELGF"; using Fn = Fn_ANNDOCAELGF; };
    static ::System::Void ANNDOCAELGF(::RPG::Client::TimeRewindCheckSetStateResult a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHELLCIICI_ANNDOCAELGF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::TimeRewindCheckSetStateResult, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHELLCIICI_ANNDOCAELGF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_FGKCPNNMFOL = ::System::Void (*)(::RPG::GameCore::TimeRewindAttachEff*, ::DBMDNNBIOAI*, ::RPG::GameCore::GameEntity*, ::PBHELLCIICI__KFNMHCNNPDM*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FGKCPNNMFOL { static constexpr ::std::uintptr_t rva = 0xD100F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGKCPNNMFOL"; using Fn = Fn_FGKCPNNMFOL; };
    static ::System::Void FGKCPNNMFOL(::RPG::GameCore::TimeRewindAttachEff* a1, ::DBMDNNBIOAI* a2, ::RPG::GameCore::GameEntity* a3, ::PBHELLCIICI__KFNMHCNNPDM* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHELLCIICI_FGKCPNNMFOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::GameCore::TimeRewindAttachEff*, ::DBMDNNBIOAI*, ::RPG::GameCore::GameEntity*, ::PBHELLCIICI__KFNMHCNNPDM*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHELLCIICI_FGKCPNNMFOL_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_FGKCPNNMFOL_2 = ::System::Void (*)(::Il2CppArray<::RPG::GameCore::TimeRewindAttachEff*>*, ::Il2CppArray<::DBMDNNBIOAI*>**, ::RPG::GameCore::GameEntity*, ::PBHELLCIICI__KFNMHCNNPDM*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_FGKCPNNMFOL_2 { static constexpr ::std::uintptr_t rva = 0xD1012D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FGKCPNNMFOL"; using Fn = Fn_FGKCPNNMFOL_2; };
    static ::System::Void FGKCPNNMFOL_2(::Il2CppArray<::RPG::GameCore::TimeRewindAttachEff*>* a1, ::Il2CppArray<::DBMDNNBIOAI*>** a2, ::RPG::GameCore::GameEntity* a3, ::PBHELLCIICI__KFNMHCNNPDM* a4, ::System::Boolean a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHELLCIICI_FGKCPNNMFOL_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::Il2CppArray<::RPG::GameCore::TimeRewindAttachEff*>*, ::Il2CppArray<::DBMDNNBIOAI*>**, ::RPG::GameCore::GameEntity*, ::PBHELLCIICI__KFNMHCNNPDM*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHELLCIICI_FGKCPNNMFOL_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_NLFFDCOOONG = ::System::Void (*)(::System::Boolean, const ::MethodInfo*);
    struct Hook_NLFFDCOOONG { static constexpr ::std::uintptr_t rva = 0xD101520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLFFDCOOONG"; using Fn = Fn_NLFFDCOOONG; };
    static ::System::Void NLFFDCOOONG(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PBHELLCIICI_NLFFDCOOONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PBHELLCIICI_NLFFDCOOONG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PBHELLCIICI) == 0x10, "PBHELLCIICI size mismatch");
UNITYSDK_DIAG_POP
