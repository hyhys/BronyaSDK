#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/md/MDILEMALGNC.h"

#define HHJKFOHHHFA_CTOR_OFFSET UNITYSDK_OFFSET(0x17790300)
#define HHJKFOHHHFA_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x17790460)
#define HHJKFOHHHFA_NHEDINBLOIH_OFFSET UNITYSDK_OFFSET(0x17790510)
#define HHJKFOHHHFA_KFOPKEFOHFE_OFFSET UNITYSDK_OFFSET(0x17790580)
#define HHJKFOHHHFA_PJPFIHFAHGO_OFFSET UNITYSDK_OFFSET(0x17790B40)
#define HHJKFOHHHFA_INLLEDBDKED_OFFSET UNITYSDK_OFFSET(0x17790600)
#define HHJKFOHHHFA_CLECCLHGGHJ_OFFSET UNITYSDK_OFFSET(0x17790A00)

namespace offsets {
struct HHJKFOHHHFA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72797u;
    static constexpr ::std::size_t kSize = 0x50u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGOKEGCNMFK = 0x38u;
    static constexpr ::std::size_t kField_NDDBLBKDHBL = 0x40u;
    static constexpr ::std::size_t kField_BKCEJCNPEPL = 0x48u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17790300u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x17790460u;
    static constexpr int kSlot_KPJGDHLENIP = 4;
    static constexpr ::std::uintptr_t kRva_NHEDINBLOIH = 0x17790510u;
    static constexpr int kSlot_NHEDINBLOIH = 6;
    static constexpr ::std::uintptr_t kRva_KFOPKEFOHFE = 0x17790580u;
    static constexpr int kSlot_KFOPKEFOHFE = 7;
    static constexpr ::std::uintptr_t kRva_PJPFIHFAHGO = 0x17790B40u;
    static constexpr int kSlot_PJPFIHFAHGO = 8;
    static constexpr ::std::uintptr_t kRva_INLLEDBDKED = 0x17790600u;
    static constexpr ::std::uintptr_t kRva_CLECCLHGGHJ = 0x17790A00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HHJKFOHHHFA_TypeDefinitionIndex = 72797u;
#pragma pack(push, 1)
class HHJKFOHHHFA : public ::MDILEMALGNC {
public:
    ::RPG::Client::CameraBlendCurve* GGOKEGCNMFK; // 0x38
    ::System::String* NDDBLBKDHBL; // 0x40
    ::System::Single BKCEJCNPEPL; // 0x48
    ::std::uint8_t _tail_pad_0x4C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17790300u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJKFOHHHFA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJKFOHHHFA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x17790460u; static constexpr int slot = 4; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJKFOHHHFA_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::PipelineCameraEngine*, ::RPG::Client::CameraModuleConfigCollection*, ::RPG::Client::PipelineCameraGlobalConfig*, ::RPG::Client::CameraDataAndFlags*, ::RPG::Client::CameraModuleType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJKFOHHHFA_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::RPG::Client::PipelineCameraEngine* a1, ::RPG::Client::CameraModuleConfigCollection* a2, ::RPG::Client::PipelineCameraGlobalConfig* a3, ::RPG::Client::CameraDataAndFlags* a4, ::RPG::Client::CameraModuleType a5) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3, a4, a5);
    }
    using Fn_NHEDINBLOIH = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NHEDINBLOIH { static constexpr ::std::uintptr_t rva = 0x17790510u; static constexpr int slot = 6; static constexpr ::std::string_view name = "NHEDINBLOIH"; using Fn = Fn_NHEDINBLOIH; };
    ::System::Boolean NHEDINBLOIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJKFOHHHFA_NHEDINBLOIH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJKFOHHHFA_NHEDINBLOIH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NHEDINBLOIH() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_KFOPKEFOHFE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KFOPKEFOHFE { static constexpr ::std::uintptr_t rva = 0x17790580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "KFOPKEFOHFE"; using Fn = Fn_KFOPKEFOHFE; };
    ::System::Void KFOPKEFOHFE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJKFOHHHFA_KFOPKEFOHFE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJKFOHHHFA_KFOPKEFOHFE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KFOPKEFOHFE() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_PJPFIHFAHGO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PJPFIHFAHGO { static constexpr ::std::uintptr_t rva = 0x17790B40u; static constexpr int slot = 8; static constexpr ::std::string_view name = "PJPFIHFAHGO"; using Fn = Fn_PJPFIHFAHGO; };
    ::System::Void PJPFIHFAHGO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJKFOHHHFA_PJPFIHFAHGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJKFOHHHFA_PJPFIHFAHGO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_PJPFIHFAHGO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_INLLEDBDKED = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_INLLEDBDKED { static constexpr ::std::uintptr_t rva = 0x17790600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INLLEDBDKED"; using Fn = Fn_INLLEDBDKED; };
    ::System::Void INLLEDBDKED(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJKFOHHHFA_INLLEDBDKED_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJKFOHHHFA_INLLEDBDKED_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CLECCLHGGHJ = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CLECCLHGGHJ { static constexpr ::std::uintptr_t rva = 0x17790A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLECCLHGGHJ"; using Fn = Fn_CLECCLHGGHJ; };
    ::System::Void CLECCLHGGHJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HHJKFOHHHFA_CLECCLHGGHJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HHJKFOHHHFA_CLECCLHGGHJ_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HHJKFOHHHFA) == 0x50, "HHJKFOHHHFA size mismatch");
static_assert(offsetof(HHJKFOHHHFA, GGOKEGCNMFK) == 0x38, "HHJKFOHHHFA.GGOKEGCNMFK offset mismatch");
static_assert(offsetof(HHJKFOHHHFA, NDDBLBKDHBL) == 0x40, "HHJKFOHHHFA.NDDBLBKDHBL offset mismatch");
static_assert(offsetof(HHJKFOHHHFA, BKCEJCNPEPL) == 0x48, "HHJKFOHHHFA.BKCEJCNPEPL offset mismatch");
UNITYSDK_DIAG_POP
