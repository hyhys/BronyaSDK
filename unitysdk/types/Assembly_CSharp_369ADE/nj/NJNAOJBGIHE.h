#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_firstpass_E4DA66/ik/IKTransformRef.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define NJNAOJBGIHE_BGLPIGMJOLF_OFFSET UNITYSDK_OFFSET(0xCCB1CD0)
#define NJNAOJBGIHE_PBEJLBLLACE_OFFSET UNITYSDK_OFFSET(0xCCB2550)
#define NJNAOJBGIHE_BGLPIGMJOLF_OFFSET_2 UNITYSDK_OFFSET(0xCCB2FD0)
#define NJNAOJBGIHE_PBEJLBLLACE_OFFSET_2 UNITYSDK_OFFSET(0xCCB3860)
#define NJNAOJBGIHE_OOKNCAEHMHA_OFFSET UNITYSDK_OFFSET(0xCCB4290)
#define NJNAOJBGIHE_OOKNCAEHMHA_OFFSET_2 UNITYSDK_OFFSET(0xCCB5140)
#define NJNAOJBGIHE_FHPAOJGFHHE_OFFSET UNITYSDK_OFFSET(0xCCB5FE0)
#define NJNAOJBGIHE_CFLALCJPNLL_OFFSET UNITYSDK_OFFSET(0xCCB78E0)

namespace offsets {
struct NJNAOJBGIHE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71631u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BGLPIGMJOLF = 0xCCB1CD0u;
    static constexpr ::std::uintptr_t kRva_PBEJLBLLACE = 0xCCB2550u;
    static constexpr ::std::uintptr_t kRva_BGLPIGMJOLF_2 = 0xCCB2FD0u;
    static constexpr ::std::uintptr_t kRva_PBEJLBLLACE_2 = 0xCCB3860u;
    static constexpr ::std::uintptr_t kRva_OOKNCAEHMHA = 0xCCB4290u;
    static constexpr ::std::uintptr_t kRva_OOKNCAEHMHA_2 = 0xCCB5140u;
    static constexpr ::std::uintptr_t kRva_FHPAOJGFHHE = 0xCCB5FE0u;
    static constexpr ::std::uintptr_t kRva_CFLALCJPNLL = 0xCCB78E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJNAOJBGIHE_TypeDefinitionIndex = 71631u;
#pragma pack(push, 1)
class NJNAOJBGIHE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BGLPIGMJOLF = ::System::Single (*)(::ADPIAKKFOHJ*, ::UnityEngine::Vector3*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_BGLPIGMJOLF { static constexpr ::std::uintptr_t rva = 0xCCB1CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGLPIGMJOLF"; using Fn = Fn_BGLPIGMJOLF; };
    static ::System::Single BGLPIGMJOLF(::ADPIAKKFOHJ* a1, ::UnityEngine::Vector3* a2, ::UnityEngine::Transform* a3, ::UnityEngine::Transform* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNAOJBGIHE_BGLPIGMJOLF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::ADPIAKKFOHJ*, ::UnityEngine::Vector3*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNAOJBGIHE_BGLPIGMJOLF_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PBEJLBLLACE = ::UnityEngine::Vector3 (*)(::ADPIAKKFOHJ*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_PBEJLBLLACE { static constexpr ::std::uintptr_t rva = 0xCCB2550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEJLBLLACE"; using Fn = Fn_PBEJLBLLACE; };
    static ::UnityEngine::Vector3 PBEJLBLLACE(::ADPIAKKFOHJ* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::UnityEngine::Transform* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNAOJBGIHE_PBEJLBLLACE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::ADPIAKKFOHJ*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNAOJBGIHE_PBEJLBLLACE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_BGLPIGMJOLF_2 = ::System::Single (*)(::ADPIAKKFOHJ*, ::UnityEngine::Vector3*, ::RootMotion::IKJob::IKTransformRef, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*);
    struct Hook_BGLPIGMJOLF_2 { static constexpr ::std::uintptr_t rva = 0xCCB2FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGLPIGMJOLF"; using Fn = Fn_BGLPIGMJOLF_2; };
    static ::System::Single BGLPIGMJOLF_2(::ADPIAKKFOHJ* a1, ::UnityEngine::Vector3* a2, ::RootMotion::IKJob::IKTransformRef a3, ::RootMotion::IKJob::IKTransformRef a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNAOJBGIHE_BGLPIGMJOLF_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(::ADPIAKKFOHJ*, ::UnityEngine::Vector3*, ::RootMotion::IKJob::IKTransformRef, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNAOJBGIHE_BGLPIGMJOLF_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_PBEJLBLLACE_2 = ::UnityEngine::Vector3 (*)(::ADPIAKKFOHJ*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*);
    struct Hook_PBEJLBLLACE_2 { static constexpr ::std::uintptr_t rva = 0xCCB3860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PBEJLBLLACE"; using Fn = Fn_PBEJLBLLACE_2; };
    static ::UnityEngine::Vector3 PBEJLBLLACE_2(::ADPIAKKFOHJ* a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, ::RootMotion::IKJob::IKTransformRef a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNAOJBGIHE_PBEJLBLLACE_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::UnityEngine::Vector3 (*)(::ADPIAKKFOHJ*, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNAOJBGIHE_PBEJLBLLACE_OFFSET_2);
        return sdk_fn(a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn_OOKNCAEHMHA = ::System::Void (*)(::MODOCHKMLAM*, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::RPG::GameCore::EAxis, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_OOKNCAEHMHA { static constexpr ::std::uintptr_t rva = 0xCCB4290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKNCAEHMHA"; using Fn = Fn_OOKNCAEHMHA; };
    static ::System::Void OOKNCAEHMHA(::MODOCHKMLAM* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::System::Single a4, ::RPG::GameCore::EAxis a5, ::UnityEngine::Transform* a6, ::UnityEngine::Transform* a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNAOJBGIHE_OOKNCAEHMHA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MODOCHKMLAM*, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::RPG::GameCore::EAxis, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNAOJBGIHE_OOKNCAEHMHA_OFFSET);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_OOKNCAEHMHA_2 = ::System::Void (*)(::MODOCHKMLAM*, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::RPG::GameCore::EAxis, ::RootMotion::IKJob::IKTransformRef, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*);
    struct Hook_OOKNCAEHMHA_2 { static constexpr ::std::uintptr_t rva = 0xCCB5140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OOKNCAEHMHA"; using Fn = Fn_OOKNCAEHMHA_2; };
    static ::System::Void OOKNCAEHMHA_2(::MODOCHKMLAM* a1, ::UnityEngine::Vector3* a2, ::System::Single a3, ::System::Single a4, ::RPG::GameCore::EAxis a5, ::RootMotion::IKJob::IKTransformRef a6, ::RootMotion::IKJob::IKTransformRef a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNAOJBGIHE_OOKNCAEHMHA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::MODOCHKMLAM*, ::UnityEngine::Vector3*, ::System::Single, ::System::Single, ::RPG::GameCore::EAxis, ::RootMotion::IKJob::IKTransformRef, ::RootMotion::IKJob::IKTransformRef, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNAOJBGIHE_OOKNCAEHMHA_OFFSET_2);
        sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_FHPAOJGFHHE = ::System::Void (*)(::ADPIAKKFOHJ*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*);
    struct Hook_FHPAOJGFHHE { static constexpr ::std::uintptr_t rva = 0xCCB5FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHPAOJGFHHE"; using Fn = Fn_FHPAOJGFHHE; };
    static ::System::Void FHPAOJGFHHE(::ADPIAKKFOHJ* a1, ::UnityEngine::Transform* a2, ::UnityEngine::Transform* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNAOJBGIHE_FHPAOJGFHHE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::ADPIAKKFOHJ*, ::UnityEngine::Transform*, ::UnityEngine::Transform*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNAOJBGIHE_FHPAOJGFHHE_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_CFLALCJPNLL = ::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*);
    struct Hook_CFLALCJPNLL { static constexpr ::std::uintptr_t rva = 0xCCB78E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFLALCJPNLL"; using Fn = Fn_CFLALCJPNLL; };
    static ::System::Void CFLALCJPNLL(::UnityEngine::Vector3 a1, ::UnityEngine::Vector3 a2, ::UnityEngine::Vector3 a3, ::System::Single a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJNAOJBGIHE_CFLALCJPNLL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Vector3, ::UnityEngine::Vector3, ::UnityEngine::Vector3, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJNAOJBGIHE_CFLALCJPNLL_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJNAOJBGIHE) == 0x10, "NJNAOJBGIHE size mismatch");
UNITYSDK_DIAG_POP
