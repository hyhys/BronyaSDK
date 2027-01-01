#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MONOPOLYGAMERESOURCEROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F965AC0)
#define RPG_GAMECORE_MONOPOLYGAMERESOURCEROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F965480)

namespace RPG::GameCore {
namespace offsets {
struct MonopolyGameResourceRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12493u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_RuleIconPath = 0x10u;
    static constexpr ::std::size_t kField_IconOutlinePath = 0x18u;
    static constexpr ::std::size_t kField_IconPath = 0x20u;
    static constexpr ::std::size_t kField_ResourceID = 0x28u;
    static constexpr ::std::size_t kField_ResourceNum = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F965AC0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F965480u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MonopolyGameResourceRow_TypeDefinitionIndex = 12493u;
#pragma pack(push, 1)
class MonopolyGameResourceRow : public ::Il2CppObject {
public:
    ::System::String* RuleIconPath; // 0x10
    ::System::String* IconOutlinePath; // 0x18
    ::System::String* IconPath; // 0x20
    ::System::UInt32 ResourceID; // 0x28
    ::System::UInt32 ResourceNum; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F965AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYGAMERESOURCEROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYGAMERESOURCEROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyGameResourceRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F965480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MonopolyGameResourceRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MONOPOLYGAMERESOURCEROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MonopolyGameResourceRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MONOPOLYGAMERESOURCEROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MonopolyGameResourceRow) == 0x30, "MonopolyGameResourceRow size mismatch");
static_assert(offsetof(MonopolyGameResourceRow, RuleIconPath) == 0x10, "MonopolyGameResourceRow.RuleIconPath offset mismatch");
static_assert(offsetof(MonopolyGameResourceRow, IconOutlinePath) == 0x18, "MonopolyGameResourceRow.IconOutlinePath offset mismatch");
static_assert(offsetof(MonopolyGameResourceRow, IconPath) == 0x20, "MonopolyGameResourceRow.IconPath offset mismatch");
static_assert(offsetof(MonopolyGameResourceRow, ResourceID) == 0x28, "MonopolyGameResourceRow.ResourceID offset mismatch");
static_assert(offsetof(MonopolyGameResourceRow, ResourceNum) == 0x2C, "MonopolyGameResourceRow.ResourceNum offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
