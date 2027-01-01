#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/bf/BFLILCJMKDB.h"

#define MNAFHKLJGHB_CTOR_OFFSET UNITYSDK_OFFSET(0xCA34510)
#define MNAFHKLJGHB_LJBCDJNNBJH_OFFSET UNITYSDK_OFFSET(0xCA33FE0)

namespace offsets {
struct MNAFHKLJGHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 64639u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCA34510u;
    static constexpr ::std::uintptr_t kRva_LJBCDJNNBJH = 0xCA33FE0u;
    static constexpr int kSlot_LJBCDJNNBJH = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MNAFHKLJGHB_TypeDefinitionIndex = 64639u;
#pragma pack(push, 1)
class MNAFHKLJGHB : public ::BFLILCJMKDB {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCA34510u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAFHKLJGHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAFHKLJGHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LJBCDJNNBJH = ::System::Void (*)(void*, ::AIFHJBBDKDC*, ::DEOOCBMMENB*, const ::MethodInfo*);
    struct Hook_LJBCDJNNBJH { static constexpr ::std::uintptr_t rva = 0xCA33FE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LJBCDJNNBJH"; using Fn = Fn_LJBCDJNNBJH; };
    ::System::Void LJBCDJNNBJH(::AIFHJBBDKDC* a1, ::DEOOCBMMENB* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MNAFHKLJGHB_LJBCDJNNBJH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AIFHJBBDKDC*, ::DEOOCBMMENB*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MNAFHKLJGHB_LJBCDJNNBJH_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::Void CallVirtual_LJBCDJNNBJH(::AIFHJBBDKDC* a1, ::DEOOCBMMENB* a2) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MNAFHKLJGHB) == 0x10, "MNAFHKLJGHB size mismatch");
UNITYSDK_DIAG_POP
