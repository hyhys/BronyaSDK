#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/mv/MVector3.h"

#define GENILKGBGFP_CTOR_OFFSET UNITYSDK_OFFSET(0x1746A490)
#define GENILKGBGFP_BOLJDDJDNII_OFFSET UNITYSDK_OFFSET(0x1746A4C0)
#define GENILKGBGFP_LNJBAHBMJAM_OFFSET UNITYSDK_OFFSET(0x1746A550)
#define GENILKGBGFP_ADFGGCODKNG_OFFSET UNITYSDK_OFFSET(0x1746A760)
#define GENILKGBGFP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x1746A850)

namespace offsets {
struct GENILKGBGFP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56768u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1746A490u;
    static constexpr ::std::uintptr_t kRva_BOLJDDJDNII = 0x1746A4C0u;
    static constexpr ::std::uintptr_t kRva_LNJBAHBMJAM = 0x1746A550u;
    static constexpr ::std::uintptr_t kRva_ADFGGCODKNG = 0x1746A760u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x1746A850u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GENILKGBGFP_TypeDefinitionIndex = 56768u;
#pragma pack(push, 1)
class GENILKGBGFP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureByPropInPosition*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1746A490u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::AdventureByPropInPosition* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENILKGBGFP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::AdventureByPropInPosition*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENILKGBGFP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BOLJDDJDNII = ::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*);
    struct Hook_BOLJDDJDNII { static constexpr ::std::uintptr_t rva = 0x1746A4C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOLJDDJDNII"; using Fn = Fn_BOLJDDJDNII; };
    ::RPG::GameCore::GameEntity* BOLJDDJDNII(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENILKGBGFP_BOLJDDJDNII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::GameEntity* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENILKGBGFP_BOLJDDJDNII_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LNJBAHBMJAM = ::RPG::MVector3 (*)(void*, const ::MethodInfo*);
    struct Hook_LNJBAHBMJAM { static constexpr ::std::uintptr_t rva = 0x1746A550u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LNJBAHBMJAM"; using Fn = Fn_LNJBAHBMJAM; };
    ::RPG::MVector3 LNJBAHBMJAM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENILKGBGFP_LNJBAHBMJAM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::MVector3 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENILKGBGFP_LNJBAHBMJAM_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ADFGGCODKNG = ::System::Single (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*);
    struct Hook_ADFGGCODKNG { static constexpr ::std::uintptr_t rva = 0x1746A760u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ADFGGCODKNG"; using Fn = Fn_ADFGGCODKNG; };
    ::System::Single ADFGGCODKNG(::RPG::MVector3 a1, ::RPG::MVector3 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENILKGBGFP_ADFGGCODKNG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, ::RPG::MVector3, ::RPG::MVector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENILKGBGFP_ADFGGCODKNG_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x1746A850u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GENILKGBGFP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GENILKGBGFP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
