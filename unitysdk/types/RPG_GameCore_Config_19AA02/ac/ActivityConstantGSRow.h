#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_ACTIVITYCONSTANTGSROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F3F9990)
#define RPG_GAMECORE_ACTIVITYCONSTANTGSROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F3F9410)

namespace RPG::GameCore {
namespace offsets {
struct ActivityConstantGSRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12033u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Value = 0x10u;
    static constexpr ::std::size_t kField_ConstValueName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F3F9990u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F3F9410u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ActivityConstantGSRow_TypeDefinitionIndex = 12033u;
#pragma pack(push, 1)
class ActivityConstantGSRow : public ::Il2CppObject {
public:
    ::System::String* Value; // 0x10
    ::System::String* ConstValueName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F3F9990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYCONSTANTGSROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYCONSTANTGSROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityConstantGSRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F3F9410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ActivityConstantGSRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_ACTIVITYCONSTANTGSROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ActivityConstantGSRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_ACTIVITYCONSTANTGSROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ActivityConstantGSRow) == 0x20, "ActivityConstantGSRow size mismatch");
static_assert(offsetof(ActivityConstantGSRow, Value) == 0x10, "ActivityConstantGSRow.Value offset mismatch");
static_assert(offsetof(ActivityConstantGSRow, ConstValueName) == 0x18, "ActivityConstantGSRow.ConstValueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
