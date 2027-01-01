#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGPROPERTYROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F652BB0)
#define RPG_GAMECORE_CHENLINGPROPERTYROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F652960)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingPropertyRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11407u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IconPath = 0x10u;
    static constexpr ::std::size_t kField_Name = 0x18u;
    static constexpr ::std::size_t kField_Property = 0x28u;
    static constexpr ::std::size_t kField_IsShow = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F652BB0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F652960u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingPropertyRow_TypeDefinitionIndex = 11407u;
#pragma pack(push, 1)
class ChenLingPropertyRow : public ::Il2CppObject {
public:
    ::System::String* IconPath; // 0x10
    ::RPG::Client::TextID Name; // 0x18
    ::System::Int32 Property; // 0x28
    ::System::Boolean IsShow; // 0x2C
    ::std::uint8_t _tail_pad_0x2D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F652BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGPROPERTYROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGPROPERTYROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingPropertyRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F652960u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingPropertyRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGPROPERTYROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingPropertyRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGPROPERTYROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingPropertyRow) == 0x30, "ChenLingPropertyRow size mismatch");
static_assert(offsetof(ChenLingPropertyRow, IconPath) == 0x10, "ChenLingPropertyRow.IconPath offset mismatch");
static_assert(offsetof(ChenLingPropertyRow, Name) == 0x18, "ChenLingPropertyRow.Name offset mismatch");
static_assert(offsetof(ChenLingPropertyRow, Property) == 0x28, "ChenLingPropertyRow.Property offset mismatch");
static_assert(offsetof(ChenLingPropertyRow, IsShow) == 0x2C, "ChenLingPropertyRow.IsShow offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
