#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_RESOURCEOVERALLROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FA7E830)
#define RPG_GAMECORE_RESOURCEOVERALLROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FA7E2A0)

namespace RPG::GameCore {
namespace offsets {
struct ResourceOverallRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15178u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PageKey = 0x10u;
    static constexpr ::std::size_t kField_CurrencyIDList = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FA7E830u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FA7E2A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ResourceOverallRow_TypeDefinitionIndex = 15178u;
#pragma pack(push, 1)
class ResourceOverallRow : public ::Il2CppObject {
public:
    ::System::String* PageKey; // 0x10
    ::Il2CppArray<::System::UInt32>* CurrencyIDList; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FA7E830u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESOURCEOVERALLROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESOURCEOVERALLROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResourceOverallRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FA7E2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ResourceOverallRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_RESOURCEOVERALLROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ResourceOverallRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_RESOURCEOVERALLROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ResourceOverallRow) == 0x20, "ResourceOverallRow size mismatch");
static_assert(offsetof(ResourceOverallRow, PageKey) == 0x10, "ResourceOverallRow.PageKey offset mismatch");
static_assert(offsetof(ResourceOverallRow, CurrencyIDList) == 0x18, "ResourceOverallRow.CurrencyIDList offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
