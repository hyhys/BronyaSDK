#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fn/FNIDIOCNBBI.h"

#define NFLGKAAHDJL_CTOR_OFFSET UNITYSDK_OFFSET(0xCC19B10)
#define NFLGKAAHDJL_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0xCC19A30)
#define NFLGKAAHDJL_ONEXECUTE_OFFSET UNITYSDK_OFFSET(0xCC19AB0)

namespace offsets {
struct NFLGKAAHDJL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69013u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FKNINPFKNAK = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC19B10u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0xCC19A30u;
    static constexpr ::std::uintptr_t kRva_OnExecute = 0xCC19AB0u;
    static constexpr int kSlot_OnExecute = 8;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NFLGKAAHDJL_TypeDefinitionIndex = 69013u;
#pragma pack(push, 1)
class NFLGKAAHDJL : public ::FNIDIOCNBBI {
public:
    ::System::Single FKNINPFKNAK; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC19B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLGKAAHDJL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLGKAAHDJL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::NFLGKAAHDJL* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0xCC19A30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::NFLGKAAHDJL* BPLPBPMEODA(::RPG::Client::MatchThreeBoard* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLGKAAHDJL_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::NFLGKAAHDJL* (*)(::RPG::Client::MatchThreeBoard*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLGKAAHDJL_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_OnExecute = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnExecute { static constexpr ::std::uintptr_t rva = 0xCC19AB0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "OnExecute"; using Fn = Fn_OnExecute; };
    ::System::Void OnExecute(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NFLGKAAHDJL_ONEXECUTE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NFLGKAAHDJL_ONEXECUTE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnExecute() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NFLGKAAHDJL) == 0x30, "NFLGKAAHDJL size mismatch");
static_assert(offsetof(NFLGKAAHDJL, FKNINPFKNAK) == 0x28, "NFLGKAAHDJL.FKNINPFKNAK offset mismatch");
UNITYSDK_DIAG_POP
