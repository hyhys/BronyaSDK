#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_MATCHTHREEBASICROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1F9190C0)
#define RPG_GAMECORE_MATCHTHREEBASICROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F918AD0)

namespace RPG::GameCore {
namespace offsets {
struct MatchThreeBasicRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 12331u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ImagePath = 0x10u;
    static constexpr ::std::size_t kField_StyleID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F9190C0u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F918AD0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MatchThreeBasicRow_TypeDefinitionIndex = 12331u;
#pragma pack(push, 1)
class MatchThreeBasicRow : public ::Il2CppObject {
public:
    ::System::String* ImagePath; // 0x10
    ::System::UInt32 StyleID; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F9190C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEBASICROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEBASICROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeBasicRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F918AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::MatchThreeBasicRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_MATCHTHREEBASICROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::MatchThreeBasicRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_MATCHTHREEBASICROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MatchThreeBasicRow) == 0x20, "MatchThreeBasicRow size mismatch");
static_assert(offsetof(MatchThreeBasicRow, ImagePath) == 0x10, "MatchThreeBasicRow.ImagePath offset mismatch");
static_assert(offsetof(MatchThreeBasicRow, StyleID) == 0x18, "MatchThreeBasicRow.StyleID offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
