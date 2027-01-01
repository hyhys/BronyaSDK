#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_GameCore_FixedMath_B13D54/FixPoint.h"

#define BCJBBPAKJPJ_CTOR_OFFSET UNITYSDK_OFFSET(0xBB0BF70)
#define BCJBBPAKJPJ_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0xBB0BF80)

namespace offsets {
struct BCJBBPAKJPJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 65122u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AIKAPJELHNK = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBB0BF70u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0xBB0BF80u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BCJBBPAKJPJ_TypeDefinitionIndex = 65122u;
#pragma pack(push, 1)
class BCJBBPAKJPJ : public ::Il2CppObject {
public:
    ::RPG::GameCore::FixPoint AIKAPJELHNK; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBB0BF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJBBPAKJPJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJBBPAKJPJ_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0xBB0BF80u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::RPG::GameCore::FixPoint PKADDEPKJFN(::RPG::GameCore::FixPoint a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BCJBBPAKJPJ_PKADDEPKJFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::FixPoint (*)(void*, ::RPG::GameCore::FixPoint, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BCJBBPAKJPJ_PKADDEPKJFN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::RPG::GameCore::FixPoint CallVirtual_PKADDEPKJFN(::RPG::GameCore::FixPoint a1) {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::FixPoint>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BCJBBPAKJPJ) == 0x18, "BCJBBPAKJPJ size mismatch");
static_assert(offsetof(BCJBBPAKJPJ, AIKAPJELHNK) == 0x10, "BCJBBPAKJPJ.AIKAPJELHNK offset mismatch");
UNITYSDK_DIAG_POP
