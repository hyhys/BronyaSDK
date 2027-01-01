#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KFMPEAOBBDP_CTOR_OFFSET UNITYSDK_OFFSET(0xC3422D0)
#define KFMPEAOBBDP_EPCCCIKOHJI_OFFSET UNITYSDK_OFFSET(0xC3422F0)

namespace offsets {
struct KFMPEAOBBDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 86097u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AMLLKHJKPOD = 0x10u;
    static constexpr ::std::size_t kField_HBOBFKPGMLJ = 0x18u;
    static constexpr ::std::size_t kField_BAEPNKHDDBP = 0x20u;
    static constexpr ::std::size_t kField_CGJOEPOODGM = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC3422D0u;
    static constexpr ::std::uintptr_t kRva_EPCCCIKOHJI = 0xC3422F0u;
    static constexpr int kSlot_EPCCCIKOHJI = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KFMPEAOBBDP_TypeDefinitionIndex = 86097u;
#pragma pack(push, 1)
class KFMPEAOBBDP : public ::Il2CppObject {
public:
    ::CCKNKBNHJCA* AMLLKHJKPOD; // 0x10
    ::DPAKHNECBIC* HBOBFKPGMLJ; // 0x18
    ::ELIFPGFHLNL* BAEPNKHDDBP; // 0x20
    ::KAAOPJNCAOJ* CGJOEPOODGM; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CCKNKBNHJCA*, ::DPAKHNECBIC*, ::KAAOPJNCAOJ*, ::ELIFPGFHLNL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC3422D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CCKNKBNHJCA* a1, ::DPAKHNECBIC* a2, ::KAAOPJNCAOJ* a3, ::ELIFPGFHLNL* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFMPEAOBBDP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CCKNKBNHJCA*, ::DPAKHNECBIC*, ::KAAOPJNCAOJ*, ::ELIFPGFHLNL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFMPEAOBBDP_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EPCCCIKOHJI = ::EHNMDPFKELC* (*)(void*, ::EHNMDPFKELC*, const ::MethodInfo*);
    struct Hook_EPCCCIKOHJI { static constexpr ::std::uintptr_t rva = 0xC3422F0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "EPCCCIKOHJI"; using Fn = Fn_EPCCCIKOHJI; };
    ::EHNMDPFKELC* EPCCCIKOHJI(::EHNMDPFKELC* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KFMPEAOBBDP_EPCCCIKOHJI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EHNMDPFKELC* (*)(void*, ::EHNMDPFKELC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KFMPEAOBBDP_EPCCCIKOHJI_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EHNMDPFKELC* CallVirtual_EPCCCIKOHJI(::EHNMDPFKELC* a1) {
        return ::unitysdk::invoke_virtual<::EHNMDPFKELC*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KFMPEAOBBDP) == 0x30, "KFMPEAOBBDP size mismatch");
static_assert(offsetof(KFMPEAOBBDP, AMLLKHJKPOD) == 0x10, "KFMPEAOBBDP.AMLLKHJKPOD offset mismatch");
static_assert(offsetof(KFMPEAOBBDP, HBOBFKPGMLJ) == 0x18, "KFMPEAOBBDP.HBOBFKPGMLJ offset mismatch");
static_assert(offsetof(KFMPEAOBBDP, BAEPNKHDDBP) == 0x20, "KFMPEAOBBDP.BAEPNKHDDBP offset mismatch");
static_assert(offsetof(KFMPEAOBBDP, CGJOEPOODGM) == 0x28, "KFMPEAOBBDP.CGJOEPOODGM offset mismatch");
UNITYSDK_DIAG_POP
