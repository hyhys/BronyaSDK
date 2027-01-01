#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CLPGFGJKIAL_CTOR_OFFSET UNITYSDK_OFFSET(0xED6AE00)
#define CLPGFGJKIAL_CCTOR_OFFSET UNITYSDK_OFFSET(0xED6B1E0)
#define CLPGFGJKIAL_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xED6AE30)

namespace offsets {
struct CLPGFGJKIAL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 58774u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_APFIEOGGDIG = 0xBF20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xED6AE00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xED6B1E0u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xED6AE30u;
    static constexpr int kSlot_OnTaskBegin = 6;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CLPGFGJKIAL_TypeDefinitionIndex = 58774u;
#pragma pack(push, 1)
class CLPGFGJKIAL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::RPG::GameCore::SkillTextDialogType, ::System::String*>** StaticGet_APFIEOGGDIG() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::RPG::GameCore::SkillTextDialogType, ::System::String*>**>(::Il2CppClass::GetStaticFieldFromIndex(CLPGFGJKIAL_TypeDefinitionIndex, 0xBF20u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetSkillTextDialogType*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xED6AE00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::RPG::GameCore::SetSkillTextDialogType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPGFGJKIAL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::RPG::GameCore::SetSkillTextDialogType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPGFGJKIAL_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xED6B1E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPGFGJKIAL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPGFGJKIAL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xED6AE30u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CLPGFGJKIAL_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CLPGFGJKIAL_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
