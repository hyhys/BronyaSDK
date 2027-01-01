#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/js/JsonConfig.h"

#define RPG_GAMECORE_DYNAMICLOADBLOCKDATAS_CTOR_OFFSET UNITYSDK_OFFSET(0x1F6FC540)
#define RPG_GAMECORE_DYNAMICLOADBLOCKDATAS_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F6FC480)

namespace RPG::GameCore {
namespace offsets {
struct DynamicLoadBlockDatas_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 19977u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Data = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F6FC540u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F6FC480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DynamicLoadBlockDatas_TypeDefinitionIndex = 19977u;
#pragma pack(push, 1)
class DynamicLoadBlockDatas : public ::RPG::GameCore::JsonConfig {
public:
    ::Il2CppArray<::RPG::GameCore::DynamicLoadBlockData*>* Data; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F6FC540u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICLOADBLOCKDATAS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICLOADBLOCKDATAS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicLoadBlockDatas**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F6FC480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::RPG::GameCore::DynamicLoadBlockDatas** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_DYNAMICLOADBLOCKDATAS_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::DynamicLoadBlockDatas**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_DYNAMICLOADBLOCKDATAS_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DynamicLoadBlockDatas) == 0x18, "DynamicLoadBlockDatas size mismatch");
static_assert(offsetof(DynamicLoadBlockDatas, Data) == 0x10, "DynamicLoadBlockDatas.Data offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
