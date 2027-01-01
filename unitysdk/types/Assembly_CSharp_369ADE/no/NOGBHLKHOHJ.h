#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOGBHLKHOHJ_CTOR_OFFSET UNITYSDK_OFFSET(0xCD94380)
#define NOGBHLKHOHJ_CCTOR_OFFSET UNITYSDK_OFFSET(0xCD94610)
#define NOGBHLKHOHJ_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xCD94440)
#define NOGBHLKHOHJ_ONTASKRESET_OFFSET UNITYSDK_OFFSET(0xCD94580)

namespace offsets {
struct NOGBHLKHOHJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54461u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CPIIOIPAAKK = 0x28u;
    static constexpr ::std::uint32_t kStatic_IAAMIFJFLBA = 0x48960u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD94380u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCD94610u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xCD94440u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_OnTaskReset = 0xCD94580u;
    static constexpr int kSlot_OnTaskReset = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOGBHLKHOHJ_TypeDefinitionIndex = 54461u;
#pragma pack(push, 1)
class NOGBHLKHOHJ : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::RPG::GameCore::AdventureCharacterController* CPIIOIPAAKK; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::StandByStance, ::RPG::GameCore::CharacterAlertLevel>** StaticGet_IAAMIFJFLBA() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::StandByStance, ::RPG::GameCore::CharacterAlertLevel>**>(::Il2CppClass::GetStaticFieldFromIndex(NOGBHLKHOHJ_TypeDefinitionIndex, 0x48960u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_OverrideStandByStance*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD94380u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::ST_Side_OverrideStandByStance* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGBHLKHOHJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::ST_Side_OverrideStandByStance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGBHLKHOHJ_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCD94610u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGBHLKHOHJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGBHLKHOHJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xCD94440u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGBHLKHOHJ_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGBHLKHOHJ_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_OnTaskReset = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskReset { static constexpr ::std::uintptr_t rva = 0xCD94580u; static constexpr int slot = 7; static constexpr ::std::string_view name = "OnTaskReset"; using Fn = Fn_OnTaskReset; };
    ::System::Void OnTaskReset(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOGBHLKHOHJ_ONTASKRESET_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOGBHLKHOHJ_ONTASKRESET_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskReset() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOGBHLKHOHJ) == 0x30, "NOGBHLKHOHJ size mismatch");
static_assert(offsetof(NOGBHLKHOHJ, CPIIOIPAAKK) == 0x28, "NOGBHLKHOHJ.CPIIOIPAAKK offset mismatch");
UNITYSDK_DIAG_POP
