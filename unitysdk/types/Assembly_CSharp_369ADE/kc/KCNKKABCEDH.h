#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KCNKKABCEDH_CTOR_OFFSET UNITYSDK_OFFSET(0xC2B0990)
#define KCNKKABCEDH_BFDECCFKKOK_OFFSET UNITYSDK_OFFSET(0xC2B0930)

namespace offsets {
struct KCNKKABCEDH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78713u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC2B0990u;
    static constexpr ::std::uintptr_t kRva_BFDECCFKKOK = 0xC2B0930u;
    static constexpr int kSlot_BFDECCFKKOK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KCNKKABCEDH_TypeDefinitionIndex = 78713u;
#pragma pack(push, 1)
class KCNKKABCEDH : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC2B0990u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNKKABCEDH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNKKABCEDH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BFDECCFKKOK = ::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, ::RPG::Client::ActivityIdleLive::StoryLine*, const ::MethodInfo*);
    struct Hook_BFDECCFKKOK { static constexpr ::std::uintptr_t rva = 0xC2B0930u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BFDECCFKKOK"; using Fn = Fn_BFDECCFKKOK; };
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* BFDECCFKKOK(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, ::RPG::Client::ActivityIdleLive::StoryLine* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KCNKKABCEDH_BFDECCFKKOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ActivityIdleLive::IdleLiveNode* (*)(void*, ::RPG::Client::ActivityIdleLive::IdleLiveNode*, ::RPG::Client::ActivityIdleLive::StoryLine*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KCNKKABCEDH_BFDECCFKKOK_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::RPG::Client::ActivityIdleLive::IdleLiveNode* CallVirtual_BFDECCFKKOK(::RPG::Client::ActivityIdleLive::IdleLiveNode* a1, ::RPG::Client::ActivityIdleLive::StoryLine* a2) {
        return ::unitysdk::invoke_virtual<::RPG::Client::ActivityIdleLive::IdleLiveNode*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KCNKKABCEDH) == 0x10, "KCNKKABCEDH size mismatch");
UNITYSDK_DIAG_POP
