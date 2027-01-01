#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_GAMECORE_UNIQUEPROPROW_CTOR_OFFSET UNITYSDK_OFFSET(0x1FD2FB10)
#define RPG_GAMECORE_UNIQUEPROPROW_FROMBINARY_OFFSET UNITYSDK_OFFSET(0x1FD2F9E0)

namespace RPG::GameCore {
namespace offsets {
struct UniquePropRow_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 13543u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PropID = 0x10u;
    static constexpr ::std::size_t kField_UniqueName = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FD2FB10u;
    static constexpr ::std::uintptr_t kRva_FromBinary = 0x1FD2F9E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t UniquePropRow_TypeDefinitionIndex = 13543u;
#pragma pack(push, 1)
class UniquePropRow : public ::Il2CppObject {
public:
    ::System::String* PropID; // 0x10
    ::System::String* UniqueName; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FD2FB10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNIQUEPROPROW_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNIQUEPROPROW_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FromBinary = ::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UniquePropRow**, const ::MethodInfo*);
    struct Hook_FromBinary { static constexpr ::std::uintptr_t rva = 0x1FD2F9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FromBinary"; using Fn = Fn_FromBinary; };
    static ::System::Void FromBinary(::FCOEMCEDLNL* a1, ::RPG::GameCore::UniquePropRow** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_GAMECORE_UNIQUEPROPROW_FROMBINARY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::RPG::GameCore::UniquePropRow**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_GAMECORE_UNIQUEPROPROW_FROMBINARY_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(UniquePropRow) == 0x20, "UniquePropRow size mismatch");
static_assert(offsetof(UniquePropRow, PropID) == 0x10, "UniquePropRow.PropID offset mismatch");
static_assert(offsetof(UniquePropRow, UniqueName) == 0x18, "UniquePropRow.UniqueName offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::GameCore
