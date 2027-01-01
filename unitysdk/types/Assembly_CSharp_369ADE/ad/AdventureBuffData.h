#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ADVENTUREBUFFDATA_CTOR_OFFSET UNITYSDK_OFFSET(0x19340)
#define RPG_CLIENT_ADVENTUREBUFFDATA_CLONE_OFFSET UNITYSDK_OFFSET(0xF1F50)

namespace RPG::Client {
namespace offsets {
struct AdventureBuffData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71252u;
    static constexpr ::std::size_t kSize = 0xCu;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BuffID = 0x0u;
    static constexpr ::std::size_t kField_Level = 0x4u;
    static constexpr ::std::size_t kField_Count = 0x8u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x19340u;
    static constexpr ::std::uintptr_t kRva_Clone = 0xF1F50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AdventureBuffData_TypeDefinitionIndex = 71252u;
#pragma pack(push, 1)
struct AdventureBuffData {
    ::System::UInt32 BuffID; // 0x0
    ::System::UInt32 Level; // 0x4
    ::System::Int32 Count; // 0x8
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x19340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREBUFFDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREBUFFDATA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    using Fn_Clone = ::RPG::Client::AdventureBuffData (*)(void*, const ::MethodInfo*);
    struct Hook_Clone { static constexpr ::std::uintptr_t rva = 0xF1F50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Clone"; using Fn = Fn_Clone; };
    ::RPG::Client::AdventureBuffData Clone(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ADVENTUREBUFFDATA_CLONE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::AdventureBuffData (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ADVENTUREBUFFDATA_CLONE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AdventureBuffData) == 0xC, "AdventureBuffData size mismatch");
static_assert(offsetof(AdventureBuffData, BuffID) == 0x0, "AdventureBuffData.BuffID offset mismatch");
static_assert(offsetof(AdventureBuffData, Level) == 0x4, "AdventureBuffData.Level offset mismatch");
static_assert(offsetof(AdventureBuffData, Count) == 0x8, "AdventureBuffData.Count offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
