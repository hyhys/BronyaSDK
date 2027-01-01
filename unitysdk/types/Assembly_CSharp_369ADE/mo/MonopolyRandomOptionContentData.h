#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_CLIENT_MONOPOLYRANDOMOPTIONCONTENTDATA_CTOR_OFFSET UNITYSDK_OFFSET(0xECB4B20)
#define RPG_CLIENT_MONOPOLYRANDOMOPTIONCONTENTDATA_CREATE_OFFSET UNITYSDK_OFFSET(0xECB4A80)

namespace RPG::Client {
namespace offsets {
struct MonopolyRandomOptionContentData_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69417u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RollResultList = 0x10u;
    static constexpr ::std::size_t kField_SelectOptionID = 0x18u;
    static constexpr ::std::size_t kField_RandomOptionID = 0x1Cu;
    static constexpr ::std::size_t kField_ExtraRollResult = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xECB4B20u;
    static constexpr ::std::uintptr_t kRva_Create = 0xECB4A80u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyRandomOptionContentData_TypeDefinitionIndex = 69417u;
#pragma pack(push, 1)
class MonopolyRandomOptionContentData : public ::Il2CppObject {
public:
    ::Il2CppList<::System::UInt32>* RollResultList; // 0x10
    ::System::UInt32 SelectOptionID; // 0x18
    ::System::UInt32 RandomOptionID; // 0x1C
    ::System::UInt32 ExtraRollResult; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xECB4B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMOPTIONCONTENTDATA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMOPTIONCONTENTDATA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Create = ::RPG::Client::MonopolyRandomOptionContentData* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook_Create { static constexpr ::std::uintptr_t rva = 0xECB4A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Create"; using Fn = Fn_Create; };
    static ::RPG::Client::MonopolyRandomOptionContentData* Create(::System::UInt32 a1, ::Il2CppList<::System::UInt32>* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_MONOPOLYRANDOMOPTIONCONTENTDATA_CREATE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::MonopolyRandomOptionContentData* (*)(::System::UInt32, ::Il2CppList<::System::UInt32>*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_MONOPOLYRANDOMOPTIONCONTENTDATA_CREATE_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyRandomOptionContentData) == 0x28, "MonopolyRandomOptionContentData size mismatch");
static_assert(offsetof(MonopolyRandomOptionContentData, RollResultList) == 0x10, "MonopolyRandomOptionContentData.RollResultList offset mismatch");
static_assert(offsetof(MonopolyRandomOptionContentData, SelectOptionID) == 0x18, "MonopolyRandomOptionContentData.SelectOptionID offset mismatch");
static_assert(offsetof(MonopolyRandomOptionContentData, RandomOptionID) == 0x1C, "MonopolyRandomOptionContentData.RandomOptionID offset mismatch");
static_assert(offsetof(MonopolyRandomOptionContentData, ExtraRollResult) == 0x20, "MonopolyRandomOptionContentData.ExtraRollResult offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
