#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define CGFGDBGFIBI_CTOR_OFFSET UNITYSDK_OFFSET(0xE028960)
#define CGFGDBGFIBI_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xE028990)
#define CGFGDBGFIBI_NABPJJLDEJK_OFFSET UNITYSDK_OFFSET(0xE028A80)
#define CGFGDBGFIBI_DJFNIHIENHO_OFFSET UNITYSDK_OFFSET(0xE028B20)

namespace offsets {
struct CGFGDBGFIBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57650u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xE028960u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xE028990u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_NABPJJLDEJK = 0xE028A80u;
    static constexpr ::std::uintptr_t kRva_DJFNIHIENHO = 0xE028B20u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t CGFGDBGFIBI_TypeDefinitionIndex = 57650u;
#pragma pack(push, 1)
class CGFGDBGFIBI : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::COAJLAFFGEL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xE028960u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::COAJLAFFGEL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFGDBGFIBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::COAJLAFFGEL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFGDBGFIBI_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xE028990u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFGDBGFIBI_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFGDBGFIBI_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_NABPJJLDEJK = ::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*);
    struct Hook_NABPJJLDEJK { static constexpr ::std::uintptr_t rva = 0xE028A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NABPJJLDEJK"; using Fn = Fn_NABPJJLDEJK; };
    ::System::Boolean NABPJJLDEJK(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFGDBGFIBI_NABPJJLDEJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFGDBGFIBI_NABPJJLDEJK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_DJFNIHIENHO = ::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_DJFNIHIENHO { static constexpr ::std::uintptr_t rva = 0xE028B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DJFNIHIENHO"; using Fn = Fn_DJFNIHIENHO; };
    ::System::Void DJFNIHIENHO(::RPG::GameCore::GameEntity* a1, ::RPG::GameCore::GameEntity* a2, ::System::Boolean a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || CGFGDBGFIBI_DJFNIHIENHO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::GameEntity*, ::RPG::GameCore::GameEntity*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + CGFGDBGFIBI_DJFNIHIENHO_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
