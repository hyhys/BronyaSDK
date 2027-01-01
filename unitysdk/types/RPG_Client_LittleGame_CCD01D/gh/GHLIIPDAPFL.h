#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/bi/BIJDPKCMABD.h"

#define GHLIIPDAPFL_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAD6940)
#define GHLIIPDAPFL_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAD68F0)

namespace offsets {
struct GHLIIPDAPFL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45031u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_NPAOBGDKLHB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAD6940u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAD68F0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GHLIIPDAPFL_TypeDefinitionIndex = 45031u;
#pragma pack(push, 1)
class GHLIIPDAPFL : public ::Il2CppObject {
public:
    ::RPG::GameCore::MiniGameHundredFloorConfig* EABKOHGCHFP; // 0x10
    ::BIJDPKCMABD NPAOBGDKLHB; // 0x18
    ::std::uint8_t _tail_pad_0x1A[0x6];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAD6940u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLIIPDAPFL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLIIPDAPFL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAD68F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GHLIIPDAPFL_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GHLIIPDAPFL_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GHLIIPDAPFL) == 0x20, "GHLIIPDAPFL size mismatch");
static_assert(offsetof(GHLIIPDAPFL, EABKOHGCHFP) == 0x10, "GHLIIPDAPFL.EABKOHGCHFP offset mismatch");
static_assert(offsetof(GHLIIPDAPFL, NPAOBGDKLHB) == 0x18, "GHLIIPDAPFL.NPAOBGDKLHB offset mismatch");
UNITYSDK_DIAG_POP
