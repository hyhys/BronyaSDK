#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FHEOJPAOOEP_CTOR_OFFSET UNITYSDK_OFFSET(0x171CA620)
#define FHEOJPAOOEP_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x171CA730)
#define FHEOJPAOOEP_JFMHMKKOBIC_OFFSET UNITYSDK_OFFSET(0x171CA8B0)

namespace offsets {
struct FHEOJPAOOEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60631u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x171CA620u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x171CA730u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_JFMHMKKOBIC = 0x171CA8B0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FHEOJPAOOEP_TypeDefinitionIndex = 60631u;
#pragma pack(push, 1)
class FHEOJPAOOEP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenFarmRelic*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x171CA620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::OpenFarmRelic* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHEOJPAOOEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::OpenFarmRelic*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHEOJPAOOEP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x171CA730u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHEOJPAOOEP_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHEOJPAOOEP_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_JFMHMKKOBIC = ::System::Boolean (*)(void*, ::RPG::GameCore::PropComponent*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_JFMHMKKOBIC { static constexpr ::std::uintptr_t rva = 0x171CA8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JFMHMKKOBIC"; using Fn = Fn_JFMHMKKOBIC; };
    ::System::Boolean JFMHMKKOBIC(::RPG::GameCore::PropComponent* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FHEOJPAOOEP_JFMHMKKOBIC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::PropComponent*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FHEOJPAOOEP_JFMHMKKOBIC_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
