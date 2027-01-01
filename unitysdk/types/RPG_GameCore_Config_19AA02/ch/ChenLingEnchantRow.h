#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGENCHANTROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64B2C0)
#define RPG_GAMECORE_CHENLINGENCHANTROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64B080)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingEnchantRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11413u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_SmallIconPath = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_ID = 0x28u;
    static constexpr ::std::size_t kField_Desc = 0x30u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64B2C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64B080u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingEnchantRow_TypeDefinitionIndex = 11413u;
#pragma pack(push, 1)
class ChenLingEnchantRow : public ::Il2CppObject {
public:
    ::System::String* SmallIconPath; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::System::UInt32 ID; // 0x28
    ::std::uint8_t _pad_0x2C[0x4];
    ::RPG::Client::TextID Desc; // 0x30
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64B2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGENCHANTROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGENCHANTROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingEnchantRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64B080u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingEnchantRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGENCHANTROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingEnchantRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGENCHANTROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingEnchantRow) == 0x40, "ChenLingEnchantRow size mismatch");
static_assert(offsetof(ChenLingEnchantRow, SmallIconPath) == 0x10, "ChenLingEnchantRow.SmallIconPath offset mismatch");
static_assert(offsetof(ChenLingEnchantRow, Name) == 0x18, "ChenLingEnchantRow.Name offset mismatch");
static_assert(offsetof(ChenLingEnchantRow, ID) == 0x28, "ChenLingEnchantRow.ID offset mismatch");
static_assert(offsetof(ChenLingEnchantRow, Desc) == 0x30, "ChenLingEnchantRow.Desc offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
