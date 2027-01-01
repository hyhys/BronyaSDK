#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JDGFPNBLAME_CTOR_OFFSET UNITYSDK_OFFSET(0xBFECC00)
#define JDGFPNBLAME_DMKJAJLNEBK_OFFSET UNITYSDK_OFFSET(0xBFEC550)

namespace offsets {
struct JDGFPNBLAME_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87891u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBFECC00u;
    static constexpr ::std::uintptr_t kRva_DMKJAJLNEBK = 0xBFEC550u;
    static constexpr int kSlot_DMKJAJLNEBK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JDGFPNBLAME_TypeDefinitionIndex = 87891u;
#pragma pack(push, 1)
class JDGFPNBLAME : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBFECC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDGFPNBLAME_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDGFPNBLAME_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_DMKJAJLNEBK = ::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags, const ::MethodInfo*);
    struct Hook_DMKJAJLNEBK { static constexpr ::std::uintptr_t rva = 0xBFEC550u; static constexpr int slot = 4; static constexpr ::std::string_view name = "DMKJAJLNEBK"; using Fn = Fn_DMKJAJLNEBK; };
    ::System::Void DMKJAJLNEBK(::Il2CppObject* a1, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JDGFPNBLAME_DMKJAJLNEBK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JDGFPNBLAME_DMKJAJLNEBK_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_DMKJAJLNEBK(::Il2CppObject* a1, ::RPG::Client::RewardItem::ItemDetailGotoForbidFlags a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JDGFPNBLAME) == 0x10, "JDGFPNBLAME size mismatch");
UNITYSDK_DIAG_POP
