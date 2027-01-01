#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HAMNJNDCEEH_CTOR_OFFSET UNITYSDK_OFFSET(0x1763E060)
#define HAMNJNDCEEH_KFGJEKJHIMB_OFFSET UNITYSDK_OFFSET(0x1763D0B0)
#define HAMNJNDCEEH_PHMGIKGGMHA_OFFSET UNITYSDK_OFFSET(0x1763DB40)

namespace offsets {
struct HAMNJNDCEEH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81933u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1763E060u;
    static constexpr ::std::uintptr_t kRva_KFGJEKJHIMB = 0x1763D0B0u;
    static constexpr ::std::uintptr_t kRva_PHMGIKGGMHA = 0x1763DB40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HAMNJNDCEEH_TypeDefinitionIndex = 81933u;
#pragma pack(push, 1)
class HAMNJNDCEEH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1763E060u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMNJNDCEEH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMNJNDCEEH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KFGJEKJHIMB = ::System::Boolean (*)(void*, ::RPG::GameCore::BaseChimeraDuelNode*, const ::MethodInfo*);
    struct Hook_KFGJEKJHIMB { static constexpr ::std::uintptr_t rva = 0x1763D0B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KFGJEKJHIMB"; using Fn = Fn_KFGJEKJHIMB; };
    ::System::Boolean KFGJEKJHIMB(::RPG::GameCore::BaseChimeraDuelNode* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMNJNDCEEH_KFGJEKJHIMB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::RPG::GameCore::BaseChimeraDuelNode*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMNJNDCEEH_KFGJEKJHIMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PHMGIKGGMHA = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_PHMGIKGGMHA { static constexpr ::std::uintptr_t rva = 0x1763DB40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PHMGIKGGMHA"; using Fn = Fn_PHMGIKGGMHA; };
    ::System::Boolean PHMGIKGGMHA(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HAMNJNDCEEH_PHMGIKGGMHA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HAMNJNDCEEH_PHMGIKGGMHA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HAMNJNDCEEH) == 0x10, "HAMNJNDCEEH size mismatch");
UNITYSDK_DIAG_POP
