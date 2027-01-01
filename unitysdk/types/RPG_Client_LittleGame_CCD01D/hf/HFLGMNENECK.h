#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/od/ODFCAHKLCJN.h"

#define HFLGMNENECK_CTOR_OFFSET UNITYSDK_OFFSET(0x1EAFDF20)
#define HFLGMNENECK_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EAFDED0)

namespace offsets {
struct HFLGMNENECK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45028u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_NPAOBGDKLHB = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EAFDF20u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EAFDED0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HFLGMNENECK_TypeDefinitionIndex = 45028u;
#pragma pack(push, 1)
class HFLGMNENECK : public ::Il2CppObject {
public:
    ::RPG::GameCore::MiniGameFlappyBirdConfig* EABKOHGCHFP; // 0x10
    ::ODFCAHKLCJN NPAOBGDKLHB; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EAFDF20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLGMNENECK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLGMNENECK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EAFDED0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HFLGMNENECK_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HFLGMNENECK_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HFLGMNENECK) == 0x20, "HFLGMNENECK size mismatch");
static_assert(offsetof(HFLGMNENECK, EABKOHGCHFP) == 0x10, "HFLGMNENECK.EABKOHGCHFP offset mismatch");
static_assert(offsetof(HFLGMNENECK, NPAOBGDKLHB) == 0x18, "HFLGMNENECK.NPAOBGDKLHB offset mismatch");
UNITYSDK_DIAG_POP
