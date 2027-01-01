#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DMBMPINDIPC_CTOR_OFFSET UNITYSDK_OFFSET(0x11697F10)
#define DMBMPINDIPC_PKADDEPKJFN_OFFSET UNITYSDK_OFFSET(0x11697810)
#define DMBMPINDIPC_CFGOIGELNBN_OFFSET UNITYSDK_OFFSET(0x11697BB0)

namespace offsets {
struct DMBMPINDIPC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 82200u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x11697F10u;
    static constexpr ::std::uintptr_t kRva_PKADDEPKJFN = 0x11697810u;
    static constexpr int kSlot_PKADDEPKJFN = 4;
    static constexpr ::std::uintptr_t kRva_CFGOIGELNBN = 0x11697BB0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DMBMPINDIPC_TypeDefinitionIndex = 82200u;
#pragma pack(push, 1)
class DMBMPINDIPC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x11697F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBMPINDIPC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBMPINDIPC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PKADDEPKJFN = ::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::RPG::GameCore::BaseChenLingBattleEffect*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_PKADDEPKJFN { static constexpr ::std::uintptr_t rva = 0x11697810u; static constexpr int slot = 4; static constexpr ::std::string_view name = "PKADDEPKJFN"; using Fn = Fn_PKADDEPKJFN; };
    ::System::Void PKADDEPKJFN(::Il2CppList<::System::Int32>* a1, ::RPG::GameCore::BaseChenLingBattleEffect* a2, ::CIIKBJFOKHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBMPINDIPC_PKADDEPKJFN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppList<::System::Int32>*, ::RPG::GameCore::BaseChenLingBattleEffect*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBMPINDIPC_PKADDEPKJFN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
    ::System::Void CallVirtual_PKADDEPKJFN(::Il2CppList<::System::Int32>* a1, ::RPG::GameCore::BaseChenLingBattleEffect* a2, ::CIIKBJFOKHL* a3) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2, a3);
    }
    using Fn_CFGOIGELNBN = ::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::BaseChenLingBattleResource*, ::CIIKBJFOKHL*, const ::MethodInfo*);
    struct Hook_CFGOIGELNBN { static constexpr ::std::uintptr_t rva = 0x11697BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CFGOIGELNBN"; using Fn = Fn_CFGOIGELNBN; };
    ::System::Void CFGOIGELNBN(::ALMFLCJCHKP* a1, ::RPG::GameCore::BaseChenLingBattleResource* a2, ::CIIKBJFOKHL* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DMBMPINDIPC_CFGOIGELNBN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ALMFLCJCHKP*, ::RPG::GameCore::BaseChenLingBattleResource*, ::CIIKBJFOKHL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DMBMPINDIPC_CFGOIGELNBN_OFFSET);
        sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DMBMPINDIPC) == 0x10, "DMBMPINDIPC size mismatch");
UNITYSDK_DIAG_POP
