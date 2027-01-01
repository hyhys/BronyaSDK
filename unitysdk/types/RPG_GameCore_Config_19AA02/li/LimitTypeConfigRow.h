#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Config_19AA02/li/LimitType.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_LIMITTYPECONFIGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F8BE1C0)
#define RPG_GAMECORE_LIMITTYPECONFIGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F8BD7C0)

namespace RPG::GameCore {
namespace offsets {
struct LimitTypeConfigRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15625u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_LimitTypeDesc = 0x10u;
    static constexpr ::std::size_t kField_LimitTypeDetailDesc = 0x20u;
    static constexpr ::std::size_t kField_LimitType = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F8BE1C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F8BD7C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LimitTypeConfigRow_TypeDefinitionIndex = 15625u;
#pragma pack(push, 1)
class LimitTypeConfigRow : public ::Il2CppObject {
public:
    ::RPG::Client::TextID LimitTypeDesc; // 0x10
    ::RPG::Client::TextID LimitTypeDetailDesc; // 0x20
    ::RPG::GameCore::LimitType LimitType; // 0x30
    ::std::uint8_t _tail_pad_0x34[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F8BE1C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIMITTYPECONFIGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIMITTYPECONFIGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LimitTypeConfigRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F8BD7C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::LimitTypeConfigRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_LIMITTYPECONFIGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::LimitTypeConfigRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_LIMITTYPECONFIGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LimitTypeConfigRow) == 0x38, "LimitTypeConfigRow size mismatch");
static_assert(offsetof(LimitTypeConfigRow, LimitTypeDesc) == 0x10, "LimitTypeConfigRow.LimitTypeDesc offset mismatch");
static_assert(offsetof(LimitTypeConfigRow, LimitTypeDetailDesc) == 0x20, "LimitTypeConfigRow.LimitTypeDetailDesc offset mismatch");
static_assert(offsetof(LimitTypeConfigRow, LimitType) == 0x30, "LimitTypeConfigRow.LimitType offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
