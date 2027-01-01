#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MNBKMDODGJL_CTOR_OFFSET UNITYSDK_OFFSET(0xCA369B0)
#define MNBKMDODGJL_JDEKJLHMPLG_OFFSET UNITYSDK_OFFSET(0xCA36860)

namespace offsets {
struct MNBKMDODGJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72110u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA369B0u;
    static constexpr ::std::uintptr_t kRva_JDEKJLHMPLG = 0xCA36860u;
    static constexpr int kSlot_JDEKJLHMPLG = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNBKMDODGJL_TypeDefinitionIndex = 72110u;
#pragma pack(push, 1)
class MNBKMDODGJL : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA369B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBKMDODGJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBKMDODGJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JDEKJLHMPLG = ::System::Void (*)(void*, ::RPG::Client::MonoDanmuItem*, ::MFLJIEBFMOF*, const ::MethodInfo*);
    struct Hook_JDEKJLHMPLG { static constexpr ::std::uintptr_t rva = 0xCA36860u; static constexpr int slot = 4; static constexpr ::std::string_view name = "JDEKJLHMPLG"; using Fn = Fn_JDEKJLHMPLG; };
    ::System::Void JDEKJLHMPLG(::RPG::Client::MonoDanmuItem* a1, ::MFLJIEBFMOF* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNBKMDODGJL_JDEKJLHMPLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::MonoDanmuItem*, ::MFLJIEBFMOF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNBKMDODGJL_JDEKJLHMPLG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_JDEKJLHMPLG(::RPG::Client::MonoDanmuItem* a1, ::MFLJIEBFMOF* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNBKMDODGJL) == 0x10, "MNBKMDODGJL size mismatch");
UNITYSDK_DIAG_POP
