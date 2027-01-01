#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/sh/SharedValue.h"

#define RPG_GAMECORE_SHAREDJSONCONFIGLIST_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB89EA0)
#define RPG_GAMECORE_SHAREDJSONCONFIGLIST_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB89E70)
#define RPG_GAMECORE_SHAREDJSONCONFIGLIST_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB89EB0)
#define RPG_GAMECORE_SHAREDJSONCONFIGLIST_IMGLGAIIPCA_OFFSET UNITYSDK_OFFSET(0x1FB89FC0)

namespace RPG::GameCore {
namespace offsets {
struct SharedJsonConfigList_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19091u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB89EA0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB89E70u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB89EB0u;
    static constexpr ::std::uintptr_t kRva_IMGLGAIIPCA = 0x1FB89FC0u;
    static constexpr int kSlot_IMGLGAIIPCA = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SharedJsonConfigList_TypeDefinitionIndex = 19091u;
#pragma pack(push, 1)
class SharedJsonConfigList : public ::RPG::GameCore::SharedValue {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicJsonConfig*>* Value; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB89EA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHAREDJSONCONFIGLIST_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHAREDJSONCONFIGLIST_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SharedJsonConfigList**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB89E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SharedJsonConfigList** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHAREDJSONCONFIGLIST_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SharedJsonConfigList**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHAREDJSONCONFIGLIST_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SharedJsonConfigList*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB89EB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SharedJsonConfigList* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHAREDJSONCONFIGLIST_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SharedJsonConfigList*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHAREDJSONCONFIGLIST_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IMGLGAIIPCA = ::RPG::GameCore::SharedValueType (*)(void*, const ::MethodInfo*);
    struct Hook_IMGLGAIIPCA { static constexpr ::std::uintptr_t rva = 0x1FB89FC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IMGLGAIIPCA"; using Fn = Fn_IMGLGAIIPCA; };
    ::RPG::GameCore::SharedValueType IMGLGAIIPCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHAREDJSONCONFIGLIST_IMGLGAIIPCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SharedValueType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHAREDJSONCONFIGLIST_IMGLGAIIPCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SharedValueType CallVirtual_IMGLGAIIPCA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SharedValueType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SharedJsonConfigList) == 0x20, "SharedJsonConfigList size mismatch");
static_assert(offsetof(SharedJsonConfigList, Value) == 0x18, "SharedJsonConfigList.Value offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
