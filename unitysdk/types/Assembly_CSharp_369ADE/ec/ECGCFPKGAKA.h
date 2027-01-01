#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ECGCFPKGAKA_CTOR_OFFSET UNITYSDK_OFFSET(0x152270D0)
#define ECGCFPKGAKA_CLEAR_OFFSET UNITYSDK_OFFSET(0x15226FE0)
#define ECGCFPKGAKA_MHBLLKEIDOE_OFFSET UNITYSDK_OFFSET(0x15227050)

namespace offsets {
struct ECGCFPKGAKA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60179u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GGKGFABFGFE = 0x10u;
    static constexpr ::std::size_t kField_OKBBBJKOMIN = 0x18u;
    static constexpr ::std::size_t kField_EIBGNMKDCKK = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x152270D0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x15226FE0u;
    static constexpr int kSlot_Clear = 4;
    static constexpr ::std::uintptr_t kRva_MHBLLKEIDOE = 0x15227050u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ECGCFPKGAKA_TypeDefinitionIndex = 60179u;
#pragma pack(push, 1)
class ECGCFPKGAKA : public ::Il2CppObject {
public:
    ::RPG::GameCore::GameEntity* GGKGFABFGFE; // 0x10
    ::Il2CppList<::System::Int32>* OKBBBJKOMIN; // 0x18
    ::System::Single EIBGNMKDCKK; // 0x20
    ::std::uint8_t _tail_pad_0x24[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x152270D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGCFPKGAKA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGCFPKGAKA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x15226FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGCFPKGAKA_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGCFPKGAKA_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_MHBLLKEIDOE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MHBLLKEIDOE { static constexpr ::std::uintptr_t rva = 0x15227050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHBLLKEIDOE"; using Fn = Fn_MHBLLKEIDOE; };
    ::System::Void MHBLLKEIDOE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ECGCFPKGAKA_MHBLLKEIDOE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ECGCFPKGAKA_MHBLLKEIDOE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ECGCFPKGAKA) == 0x28, "ECGCFPKGAKA size mismatch");
static_assert(offsetof(ECGCFPKGAKA, GGKGFABFGFE) == 0x10, "ECGCFPKGAKA.GGKGFABFGFE offset mismatch");
static_assert(offsetof(ECGCFPKGAKA, OKBBBJKOMIN) == 0x18, "ECGCFPKGAKA.OKBBBJKOMIN offset mismatch");
static_assert(offsetof(ECGCFPKGAKA, EIBGNMKDCKK) == 0x20, "ECGCFPKGAKA.EIBGNMKDCKK offset mismatch");
UNITYSDK_DIAG_POP
