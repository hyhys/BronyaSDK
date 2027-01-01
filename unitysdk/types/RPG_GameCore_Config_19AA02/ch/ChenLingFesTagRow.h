#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/te/TextID.h"

#define RPG_GAMECORE_CHENLINGFESTAGROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F64FCA0)
#define RPG_GAMECORE_CHENLINGFESTAGROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F64FAD0)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingFesTagRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11450u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_TagIconPath = 0x10u;
    static constexpr ::std::size_t kField_ID = 0x18u;
    static constexpr ::std::size_t kField_TagTitle = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F64FCA0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F64FAD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingFesTagRow_TypeDefinitionIndex = 11450u;
#pragma pack(push, 1)
class ChenLingFesTagRow : public ::Il2CppObject {
public:
    ::System::String* TagIconPath; // 0x10
    ::System::UInt32 ID; // 0x18
    ::std::uint8_t _pad_0x1C[0x4];
    ::RPG::Client::TextID TagTitle; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F64FCA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESTAGROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESTAGROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesTagRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F64FAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingFesTagRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGFESTAGROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingFesTagRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGFESTAGROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingFesTagRow) == 0x30, "ChenLingFesTagRow size mismatch");
static_assert(offsetof(ChenLingFesTagRow, TagIconPath) == 0x10, "ChenLingFesTagRow.TagIconPath offset mismatch");
static_assert(offsetof(ChenLingFesTagRow, ID) == 0x18, "ChenLingFesTagRow.ID offset mismatch");
static_assert(offsetof(ChenLingFesTagRow, TagTitle) == 0x20, "ChenLingFesTagRow.TagTitle offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
