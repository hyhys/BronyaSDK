#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFGNLEGMMNC_AGJIOFDJBNP_OFFSET UNITYSDK_OFFSET(0xC3187E0)
#define KFGNLEGMMNC_KPFKKLMJBOA_OFFSET UNITYSDK_OFFSET(0xC318940)
#define KFGNLEGMMNC_IDLNIPDPKEI_OFFSET UNITYSDK_OFFSET(0xC318AA0)
#define KFGNLEGMMNC_IAKACEJOBKM_OFFSET UNITYSDK_OFFSET(0xC318C00)

namespace offsets {
struct KFGNLEGMMNC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72901u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_NDFMCFDAHFM = 0x8F00u;
    static constexpr ::std::uintptr_t kRva_AGJIOFDJBNP = 0xC3187E0u;
    static constexpr ::std::uintptr_t kRva_KPFKKLMJBOA = 0xC318940u;
    static constexpr ::std::uintptr_t kRva_IDLNIPDPKEI = 0xC318AA0u;
    static constexpr ::std::uintptr_t kRva_IAKACEJOBKM = 0xC318C00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFGNLEGMMNC_TypeDefinitionIndex = 72901u;
#pragma pack(push, 1)
class KFGNLEGMMNC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_NDFMCFDAHFM() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(KFGNLEGMMNC_TypeDefinitionIndex, 0x8F00u));
    }
    using Fn_AGJIOFDJBNP = ::MEJAGBFOBCA* (*)(::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_AGJIOFDJBNP { static constexpr ::std::uintptr_t rva = 0xC3187E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGJIOFDJBNP"; using Fn = Fn_AGJIOFDJBNP; };
    static ::MEJAGBFOBCA* AGJIOFDJBNP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::PipelineCameraGlobalConfig* a2, ::RPG::Client::CameraModuleConfigCollection* a3, ::RPG::Client::CameraDataAndFlags* a4, ::System::String* a5, ::System::String* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGNLEGMMNC_AGJIOFDJBNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MEJAGBFOBCA* (*)(::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGNLEGMMNC_AGJIOFDJBNP_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_KPFKKLMJBOA = ::FBNOEBEIKJN* (*)(::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KPFKKLMJBOA { static constexpr ::std::uintptr_t rva = 0xC318940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPFKKLMJBOA"; using Fn = Fn_KPFKKLMJBOA; };
    static ::FBNOEBEIKJN* KPFKKLMJBOA(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::PipelineCameraGlobalConfig* a2, ::RPG::Client::CameraModuleConfigCollection* a3, ::RPG::Client::CameraDataAndFlags* a4, ::System::String* a5, ::System::String* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGNLEGMMNC_KPFKKLMJBOA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FBNOEBEIKJN* (*)(::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGNLEGMMNC_KPFKKLMJBOA_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IDLNIPDPKEI = ::EFMIDMBKAJJ* (*)(::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IDLNIPDPKEI { static constexpr ::std::uintptr_t rva = 0xC318AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IDLNIPDPKEI"; using Fn = Fn_IDLNIPDPKEI; };
    static ::EFMIDMBKAJJ* IDLNIPDPKEI(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::PipelineCameraGlobalConfig* a2, ::RPG::Client::CameraModuleConfigCollection* a3, ::RPG::Client::CameraDataAndFlags* a4, ::System::String* a5, ::System::String* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGNLEGMMNC_IDLNIPDPKEI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EFMIDMBKAJJ* (*)(::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGNLEGMMNC_IDLNIPDPKEI_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
    using Fn_IAKACEJOBKM = ::BAMIIPGHNIH* (*)(::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_IAKACEJOBKM { static constexpr ::std::uintptr_t rva = 0xC318C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IAKACEJOBKM"; using Fn = Fn_IAKACEJOBKM; };
    static ::BAMIIPGHNIH* IAKACEJOBKM(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::PipelineCameraGlobalConfig* a2, ::RPG::Client::CameraModuleConfigCollection* a3, ::RPG::Client::CameraDataAndFlags* a4, ::System::String* a5, ::System::String* a6, ::System::Int32 a7, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFGNLEGMMNC_IAKACEJOBKM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BAMIIPGHNIH* (*)(::RPG::Client::PipelineCameraEngine*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::CameraDataAndFlags*, ::System::String*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFGNLEGMMNC_IAKACEJOBKM_OFFSET);
        return sdk_fn(a1, a2, a3, a4, a5, a6, a7, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFGNLEGMMNC) == 0x10, "KFGNLEGMMNC size mismatch");
UNITYSDK_DIAG_POP
