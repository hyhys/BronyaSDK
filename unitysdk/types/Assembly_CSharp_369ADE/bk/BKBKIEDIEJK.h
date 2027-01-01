#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKBKIEDIEJK_CTOR_OFFSET UNITYSDK_OFFSET(0xC813FB0)
#define BKBKIEDIEJK_BCGJEJCFCCN_OFFSET UNITYSDK_OFFSET(0xC813FC0)

namespace offsets {
struct BKBKIEDIEJK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84790u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CEFLLELKFOP = 0x10u;
    static constexpr ::std::size_t kField_OMLAHOMDEID = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC813FB0u;
    static constexpr ::std::uintptr_t kRva_BCGJEJCFCCN = 0xC813FC0u;
    static constexpr int kSlot_BCGJEJCFCCN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKBKIEDIEJK_TypeDefinitionIndex = 84790u;
#pragma pack(push, 1)
class BKBKIEDIEJK : public ::Il2CppObject {
public:
    ::CLILAAFLOAL* CEFLLELKFOP; // 0x10
    ::DGEPFHILKPM* OMLAHOMDEID; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::DGEPFHILKPM*, ::CLILAAFLOAL*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC813FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::DGEPFHILKPM* a1, ::CLILAAFLOAL* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKBKIEDIEJK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::DGEPFHILKPM*, ::CLILAAFLOAL*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKBKIEDIEJK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BCGJEJCFCCN = ::EKFKFEBANDA* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BCGJEJCFCCN { static constexpr ::std::uintptr_t rva = 0xC813FC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BCGJEJCFCCN"; using Fn = Fn_BCGJEJCFCCN; };
    ::EKFKFEBANDA* BCGJEJCFCCN(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKBKIEDIEJK_BCGJEJCFCCN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::EKFKFEBANDA* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKBKIEDIEJK_BCGJEJCFCCN_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::EKFKFEBANDA* CallVirtual_BCGJEJCFCCN(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::EKFKFEBANDA*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKBKIEDIEJK) == 0x20, "BKBKIEDIEJK size mismatch");
static_assert(offsetof(BKBKIEDIEJK, CEFLLELKFOP) == 0x10, "BKBKIEDIEJK.CEFLLELKFOP offset mismatch");
static_assert(offsetof(BKBKIEDIEJK, OMLAHOMDEID) == 0x18, "BKBKIEDIEJK.OMLAHOMDEID offset mismatch");
UNITYSDK_DIAG_POP
