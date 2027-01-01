#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ml/MLKDDLHNNHH.h"

#define FNIDIOCNBBI_CTOR_OFFSET UNITYSDK_OFFSET(0x172DCC00)
#define FNIDIOCNBBI_CLEAR_OFFSET UNITYSDK_OFFSET(0x172DCBB0)

namespace offsets {
struct FNIDIOCNBBI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 68973u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAIENNLBCMM = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x172DCC00u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x172DCBB0u;
    static constexpr int kSlot_Clear = 7;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FNIDIOCNBBI_TypeDefinitionIndex = 68973u;
#pragma pack(push, 1)
class FNIDIOCNBBI : public ::MLKDDLHNNHH {
public:
    ::RPG::Client::MatchThreeBoard* GAIENNLBCMM; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x172DCC00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNIDIOCNBBI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNIDIOCNBBI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x172DCBB0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FNIDIOCNBBI_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FNIDIOCNBBI_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FNIDIOCNBBI) == 0x28, "FNIDIOCNBBI size mismatch");
static_assert(offsetof(FNIDIOCNBBI, GAIENNLBCMM) == 0x20, "FNIDIOCNBBI.GAIENNLBCMM offset mismatch");
UNITYSDK_DIAG_POP
