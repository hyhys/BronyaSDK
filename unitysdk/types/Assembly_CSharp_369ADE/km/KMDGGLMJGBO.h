#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KMDGGLMJGBO_CTOR_OFFSET UNITYSDK_OFFSET(0xC491F00)
#define KMDGGLMJGBO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC491F30)
#define KMDGGLMJGBO_PPNFOMMOCMN_OFFSET UNITYSDK_OFFSET(0xC491F90)

namespace offsets {
struct KMDGGLMJGBO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57707u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC491F00u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC491F30u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_PPNFOMMOCMN = 0xC491F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KMDGGLMJGBO_TypeDefinitionIndex = 57707u;
#pragma pack(push, 1)
class KMDGGLMJGBO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDawnsEyeWeatherUI*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC491F00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetDawnsEyeWeatherUI* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGGLMJGBO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetDawnsEyeWeatherUI*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGGLMJGBO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC491F30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGGLMJGBO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGGLMJGBO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_PPNFOMMOCMN = ::HLIKFKIBEBA* (*)(void*, const ::MethodInfo*);
    struct Hook_PPNFOMMOCMN { static constexpr ::std::uintptr_t rva = 0xC491F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPNFOMMOCMN"; using Fn = Fn_PPNFOMMOCMN; };
    ::HLIKFKIBEBA* PPNFOMMOCMN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KMDGGLMJGBO_PPNFOMMOCMN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::HLIKFKIBEBA* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KMDGGLMJGBO_PPNFOMMOCMN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
