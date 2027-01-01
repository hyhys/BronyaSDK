#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/ta/TaskConfig.h"

#define RPG_GAMECORE_WRITEFSVTODYNAMICVALUE_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD6A9F0)
#define RPG_GAMECORE_WRITEFSVTODYNAMICVALUE_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1FD6A9C0)
#define RPG_GAMECORE_WRITEFSVTODYNAMICVALUE_MGMEGEDLMAK_OFFSET UNITYSDK_OFFSET(0x1FD6AA00)

namespace RPG::GameCore {
namespace offsets {
struct WriteFsvToDynamicValue_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 23088u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FsvName = 0x18u;
    static constexpr ::std::size_t kField_ValueName = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD6A9F0u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1FD6A9C0u;
    static constexpr ::std::uintptr_t kRva_MGMEGEDLMAK = 0x1FD6AA00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t WriteFsvToDynamicValue_TypeDefinitionIndex = 23088u;
#pragma pack(push, 1)
class WriteFsvToDynamicValue : public ::RPG::GameCore::TaskConfig {
public:
    ::RPG::GameCore::DynamicString* FsvName; // 0x18
    ::RPG::GameCore::DynamicString* ValueName; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD6A9F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WRITEFSVTODYNAMICVALUE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WRITEFSVTODYNAMICVALUE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WriteFsvToDynamicValue**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1FD6A9C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::WriteFsvToDynamicValue** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WRITEFSVTODYNAMICVALUE_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WriteFsvToDynamicValue**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WRITEFSVTODYNAMICVALUE_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MGMEGEDLMAK = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WriteFsvToDynamicValue*, const ::MethodInfo*);
    struct Hook_MGMEGEDLMAK { static constexpr ::std::uintptr_t rva = 0x1FD6AA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MGMEGEDLMAK"; using Fn = Fn_MGMEGEDLMAK; };
    static ::System::Void MGMEGEDLMAK(::FCOEMCEDLNL* a1, ::RPG::GameCore::WriteFsvToDynamicValue* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_WRITEFSVTODYNAMICVALUE_MGMEGEDLMAK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::WriteFsvToDynamicValue*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_WRITEFSVTODYNAMICVALUE_MGMEGEDLMAK_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(WriteFsvToDynamicValue) == 0x28, "WriteFsvToDynamicValue size mismatch");
static_assert(offsetof(WriteFsvToDynamicValue, FsvName) == 0x18, "WriteFsvToDynamicValue.FsvName offset mismatch");
static_assert(offsetof(WriteFsvToDynamicValue, ValueName) == 0x20, "WriteFsvToDynamicValue.ValueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
