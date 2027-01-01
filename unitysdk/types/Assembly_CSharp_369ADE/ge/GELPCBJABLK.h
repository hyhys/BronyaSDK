#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GELPCBJABLK_CTOR_OFFSET UNITYSDK_OFFSET(0x174693F0)
#define GELPCBJABLK_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x17469420)
#define GELPCBJABLK_NFBPDEHAFEF_OFFSET UNITYSDK_OFFSET(0x174694D0)

namespace offsets {
struct GELPCBJABLK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 55230u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x174693F0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x17469420u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NFBPDEHAFEF = 0x174694D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GELPCBJABLK_TypeDefinitionIndex = 55230u;
#pragma pack(push, 1)
class GELPCBJABLK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DLHJFPIMHOO*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x174693F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::DLHJFPIMHOO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELPCBJABLK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::DLHJFPIMHOO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELPCBJABLK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x17469420u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELPCBJABLK_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELPCBJABLK_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NFBPDEHAFEF = ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(void*, const ::MethodInfo*);
    struct Hook_NFBPDEHAFEF { static constexpr ::std::uintptr_t rva = 0x174694D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NFBPDEHAFEF"; using Fn = Fn_NFBPDEHAFEF; };
    ::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* NFBPDEHAFEF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GELPCBJABLK_NFBPDEHAFEF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::LimaoNews::LimaoNewsMainEntrance3DViewModel* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GELPCBJABLK_NFBPDEHAFEF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
