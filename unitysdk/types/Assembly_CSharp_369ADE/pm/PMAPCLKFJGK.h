#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bb/BBHJHADOEID.h"

#define PMAPCLKFJGK_CTOR_OFFSET UNITYSDK_OFFSET(0xD46AD40)
#define PMAPCLKFJGK_FAHFGDHGFLG_OFFSET UNITYSDK_OFFSET(0xD46AB60)
#define PMAPCLKFJGK_HFNAOBEBGDE_OFFSET UNITYSDK_OFFSET(0xD46AC60)

namespace offsets {
struct PMAPCLKFJGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 72599u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD46AD40u;
    static constexpr ::std::uintptr_t kRva_FAHFGDHGFLG = 0xD46AB60u;
    static constexpr int kSlot_FAHFGDHGFLG = 8;
    static constexpr ::std::uintptr_t kRva_HFNAOBEBGDE = 0xD46AC60u;
    static constexpr int kSlot_HFNAOBEBGDE = 13;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PMAPCLKFJGK_TypeDefinitionIndex = 72599u;
#pragma pack(push, 1)
class PMAPCLKFJGK : public ::BBHJHADOEID {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD46AD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMAPCLKFJGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMAPCLKFJGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FAHFGDHGFLG = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FAHFGDHGFLG { static constexpr ::std::uintptr_t rva = 0xD46AB60u; static constexpr int slot = 8; static constexpr ::std::string_view name = "FAHFGDHGFLG"; using Fn = Fn_FAHFGDHGFLG; };
    ::System::Boolean FAHFGDHGFLG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMAPCLKFJGK_FAHFGDHGFLG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMAPCLKFJGK_FAHFGDHGFLG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_FAHFGDHGFLG() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_HFNAOBEBGDE = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_HFNAOBEBGDE { static constexpr ::std::uintptr_t rva = 0xD46AC60u; static constexpr int slot = 13; static constexpr ::std::string_view name = "HFNAOBEBGDE"; using Fn = Fn_HFNAOBEBGDE; };
    ::System::Boolean HFNAOBEBGDE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PMAPCLKFJGK_HFNAOBEBGDE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PMAPCLKFJGK_HFNAOBEBGDE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_HFNAOBEBGDE() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 13);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PMAPCLKFJGK) == 0x58, "PMAPCLKFJGK size mismatch");
UNITYSDK_DIAG_POP
