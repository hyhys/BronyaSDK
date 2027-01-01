#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_ROGUEAEONDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xF35BA00)
#define RPG_CLIENT_ROGUEAEONDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xF35B930)
#define RPG_CLIENT_ROGUEAEONDATA_REFRESH_OFFSET UNITYSDK_OFFSET(0xF35BA10)

namespace RPG::Client {
namespace offsets {
struct RogueAeonData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 70611u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Level = 0x10u;
    static constexpr ::std::size_t kField_AeonID = 0x14u;
    static constexpr ::std::size_t kField_MaxLevel = 0x18u;
    static constexpr ::std::size_t kField_Exp = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF35BA00u;
    static constexpr ::std::uintptr_t kRva_Create = 0xF35B930u;
    static constexpr ::std::uintptr_t kRva_Refresh = 0xF35BA10u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t RogueAeonData_TypeDefinitionIndex = 70611u;
#pragma pack(push, 1)
class RogueAeonData : public ::Il2CppObject {
public:
    ::System::UInt32 Level; // 0x10
    ::System::UInt32 AeonID; // 0x14
    ::System::UInt32 MaxLevel; // 0x18
    ::System::UInt32 Exp; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF35BA00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::RogueAeonData* (*)(::FLCPJJMHAGO*, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xF35B930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::RogueAeonData* Create(::FLCPJJMHAGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::RogueAeonData* (*)(::FLCPJJMHAGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONDATA_CREATE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_Refresh = ::System::Void (*)(void*, ::FLCPJJMHAGO*, const ::MethodInfo*);
    struct Hook_Refresh { static constexpr ::std::uintptr_t rva = 0xF35BA10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Refresh"; using Fn = Fn_Refresh; };
    ::System::Void Refresh(::FLCPJJMHAGO* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_ROGUEAEONDATA_REFRESH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FLCPJJMHAGO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_ROGUEAEONDATA_REFRESH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(RogueAeonData) == 0x20, "RogueAeonData size mismatch");
static_assert(offsetof(RogueAeonData, Level) == 0x10, "RogueAeonData.Level offset mismatch");
static_assert(offsetof(RogueAeonData, AeonID) == 0x14, "RogueAeonData.AeonID offset mismatch");
static_assert(offsetof(RogueAeonData, MaxLevel) == 0x18, "RogueAeonData.MaxLevel offset mismatch");
static_assert(offsetof(RogueAeonData, Exp) == 0x1C, "RogueAeonData.Exp offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
