#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BCIIIJAPEMN_CTOR_OFFSET UNITYSDK_OFFSET(0xBB0BB40)
#define BCIIIJAPEMN_JEHDGCMDDBC_OFFSET UNITYSDK_OFFSET(0xBB0B360)
#define BCIIIJAPEMN_AEBDDMOIFEP_OFFSET UNITYSDK_OFFSET(0xBB0B630)
#define BCIIIJAPEMN_NIGMOFOLENC_OFFSET UNITYSDK_OFFSET(0xBB0B6C0)
#define BCIIIJAPEMN_NDNOIBMCAAG_OFFSET UNITYSDK_OFFSET(0xBB0B730)
#define BCIIIJAPEMN_POCPBOGGOFD_OFFSET UNITYSDK_OFFSET(0xBB0B520)
#define BCIIIJAPEMN_PCPDEOEIMBM_OFFSET UNITYSDK_OFFSET(0xBB0B870)
#define BCIIIJAPEMN_DDDDIHDJOBG_OFFSET UNITYSDK_OFFSET(0xBB0B910)
#define BCIIIJAPEMN_BOHCJKBCHFN_OFFSET UNITYSDK_OFFSET(0xBB0BAD0)

namespace offsets {
struct BCIIIJAPEMN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72186u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB0BB40u;
    static constexpr ::std::uintptr_t kRva_JEHDGCMDDBC = 0xBB0B360u;
    static constexpr ::std::uintptr_t kRva_AEBDDMOIFEP = 0xBB0B630u;
    static constexpr ::std::uintptr_t kRva_NIGMOFOLENC = 0xBB0B6C0u;
    static constexpr ::std::uintptr_t kRva_NDNOIBMCAAG = 0xBB0B730u;
    static constexpr ::std::uintptr_t kRva_POCPBOGGOFD = 0xBB0B520u;
    static constexpr ::std::uintptr_t kRva_PCPDEOEIMBM = 0xBB0B870u;
    static constexpr ::std::uintptr_t kRva_DDDDIHDJOBG = 0xBB0B910u;
    static constexpr ::std::uintptr_t kRva_BOHCJKBCHFN = 0xBB0BAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCIIIJAPEMN_TypeDefinitionIndex = 72186u;
#pragma pack(push, 1)
class BCIIIJAPEMN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB0BB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIIIJAPEMN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIIIJAPEMN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JEHDGCMDDBC = ::RPG::GameCore::SpritePreset* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_JEHDGCMDDBC { static constexpr ::std::uintptr_t rva = 0xBB0B360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JEHDGCMDDBC"; using Fn = Fn_JEHDGCMDDBC; };
    static ::RPG::GameCore::SpritePreset* JEHDGCMDDBC(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIIIJAPEMN_JEHDGCMDDBC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SpritePreset* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIIIJAPEMN_JEHDGCMDDBC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_AEBDDMOIFEP = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_AEBDDMOIFEP { static constexpr ::std::uintptr_t rva = 0xBB0B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AEBDDMOIFEP"; using Fn = Fn_AEBDDMOIFEP; };
    static ::System::String* AEBDDMOIFEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIIIJAPEMN_AEBDDMOIFEP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIIIJAPEMN_AEBDDMOIFEP_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NIGMOFOLENC = ::System::String* (*)(const ::MethodInfo*);
    struct Hook_NIGMOFOLENC { static constexpr ::std::uintptr_t rva = 0xBB0B6C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NIGMOFOLENC"; using Fn = Fn_NIGMOFOLENC; };
    static ::System::String* NIGMOFOLENC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIIIJAPEMN_NIGMOFOLENC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIIIJAPEMN_NIGMOFOLENC_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_NDNOIBMCAAG = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NDNOIBMCAAG { static constexpr ::std::uintptr_t rva = 0xBB0B730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDNOIBMCAAG"; using Fn = Fn_NDNOIBMCAAG; };
    static ::System::String* NDNOIBMCAAG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIIIJAPEMN_NDNOIBMCAAG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIIIJAPEMN_NDNOIBMCAAG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_POCPBOGGOFD = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_POCPBOGGOFD { static constexpr ::std::uintptr_t rva = 0xBB0B520u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POCPBOGGOFD"; using Fn = Fn_POCPBOGGOFD; };
    static ::System::String* POCPBOGGOFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIIIJAPEMN_POCPBOGGOFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIIIJAPEMN_POCPBOGGOFD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PCPDEOEIMBM = ::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_PCPDEOEIMBM { static constexpr ::std::uintptr_t rva = 0xBB0B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PCPDEOEIMBM"; using Fn = Fn_PCPDEOEIMBM; };
    static ::System::String* PCPDEOEIMBM(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIIIJAPEMN_PCPDEOEIMBM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIIIJAPEMN_PCPDEOEIMBM_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DDDDIHDJOBG = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DDDDIHDJOBG { static constexpr ::std::uintptr_t rva = 0xBB0B910u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DDDDIHDJOBG"; using Fn = Fn_DDDDIHDJOBG; };
    static ::System::String* DDDDIHDJOBG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIIIJAPEMN_DDDDIHDJOBG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIIIJAPEMN_DDDDIHDJOBG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BOHCJKBCHFN = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_BOHCJKBCHFN { static constexpr ::std::uintptr_t rva = 0xBB0BAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOHCJKBCHFN"; using Fn = Fn_BOHCJKBCHFN; };
    static ::System::String* BOHCJKBCHFN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCIIIJAPEMN_BOHCJKBCHFN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCIIIJAPEMN_BOHCJKBCHFN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCIIIJAPEMN) == 0x10, "BCIIIJAPEMN size mismatch");
UNITYSDK_DIAG_POP
