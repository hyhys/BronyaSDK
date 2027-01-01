#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_CHENLINGGRIDOFFSET_CTOR_OFFSET UNITYSDK_OFFSET(0x1F651E90)
#define RPG_GAMECORE_CHENLINGGRIDOFFSET_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1F651D40)

namespace RPG::GameCore {
namespace offsets {
struct ChenLingGridOffset_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 11392u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_Y = 0x10u;
    static constexpr ::std::size_t kField_X = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F651E90u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1F651D40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ChenLingGridOffset_TypeDefinitionIndex = 11392u;
#pragma pack(push, 1)
class ChenLingGridOffset : public ::Il2CppObject {
public:
    ::System::Int32 Y; // 0x10
    ::System::Int32 X; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F651E90u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGGRIDOFFSET_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGGRIDOFFSET_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGridOffset**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1F651D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::ChenLingGridOffset** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_CHENLINGGRIDOFFSET_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::ChenLingGridOffset**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_CHENLINGGRIDOFFSET_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ChenLingGridOffset) == 0x18, "ChenLingGridOffset size mismatch");
static_assert(offsetof(ChenLingGridOffset, Y) == 0x10, "ChenLingGridOffset.Y offset mismatch");
static_assert(offsetof(ChenLingGridOffset, X) == 0x14, "ChenLingGridOffset.X offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
