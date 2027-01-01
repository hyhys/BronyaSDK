#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define DNMIKPBMABO_CCTOR_OFFSET UNITYSDK_OFFSET(0x13E877E0)
#define DNMIKPBMABO_CTOR_OFFSET UNITYSDK_OFFSET(0x13E878D0)
#define DNMIKPBMABO_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0x13E87900)
#define DNMIKPBMABO_GEJNOLBPEBO_OFFSET UNITYSDK_OFFSET(0x13E87CF0)

namespace offsets {
struct DNMIKPBMABO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57647u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_ONFNEAPDKDG = 0x5FC80u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x13E877E0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x13E878D0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0x13E87900u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_GEJNOLBPEBO = 0x13E87CF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DNMIKPBMABO_TypeDefinitionIndex = 57647u;
#pragma pack(push, 1)
class DNMIKPBMABO : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_ONFNEAPDKDG() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(DNMIKPBMABO_TypeDefinitionIndex, 0x5FC80u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x13E877E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMIKPBMABO_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMIKPBMABO_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetActionDelay*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x13E878D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetActionDelay* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMIKPBMABO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetActionDelay*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMIKPBMABO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0x13E87900u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMIKPBMABO_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMIKPBMABO_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_GEJNOLBPEBO = ::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_GEJNOLBPEBO { static constexpr ::std::uintptr_t rva = 0x13E87CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GEJNOLBPEBO"; using Fn = Fn_GEJNOLBPEBO; };
    static ::RPG::GameCore::FixPoint GEJNOLBPEBO(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::FixPoint a2, ::RPG::GameCore::FixPoint a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DNMIKPBMABO_GEJNOLBPEBO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(::RPG::GameCore::GameEntity*, ::RPG::GameCore::FixPoint, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DNMIKPBMABO_GEJNOLBPEBO_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
