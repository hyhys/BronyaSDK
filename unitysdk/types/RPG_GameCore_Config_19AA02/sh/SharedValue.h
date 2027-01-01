#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_SHAREDVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FB897F0)
#define RPG_GAMECORE_SHAREDVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FB8A670)
#define RPG_GAMECORE_SHAREDVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FB8AAC0)
#define RPG_GAMECORE_SHAREDVALUE_IMGLGAIIPCA_OFFSET UNITYSDK_OFFSET(0x1FB8AB60)

namespace RPG::GameCore {
namespace offsets {
struct SharedValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19084u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Key = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FB897F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FB8A670u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FB8AAC0u;
    static constexpr ::std::uintptr_t kRva_IMGLGAIIPCA = 0x1FB8AB60u;
    static constexpr int kSlot_IMGLGAIIPCA = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t SharedValue_TypeDefinitionIndex = 19084u;
#pragma pack(push, 1)
class SharedValue : public ::RPG::GameCore::JsonConfig {
public:
    ::System::String* Key; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FB897F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHAREDVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHAREDVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SharedValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FB8A670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::SharedValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHAREDVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SharedValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHAREDVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SharedValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FB8AAC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::SharedValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHAREDVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::SharedValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHAREDVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IMGLGAIIPCA = ::RPG::GameCore::SharedValueType (*)(void*, const ::MethodInfo*);
    struct Hook_IMGLGAIIPCA { static constexpr ::std::uintptr_t rva = 0x1FB8AB60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IMGLGAIIPCA"; using Fn = Fn_IMGLGAIIPCA; };
    ::RPG::GameCore::SharedValueType IMGLGAIIPCA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_SHAREDVALUE_IMGLGAIIPCA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::SharedValueType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_SHAREDVALUE_IMGLGAIIPCA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::SharedValueType CallVirtual_IMGLGAIIPCA() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::SharedValueType>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(SharedValue) == 0x18, "SharedValue size mismatch");
static_assert(offsetof(SharedValue, Key) == 0x10, "SharedValue.Key offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
