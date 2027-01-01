#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define LIDPINFFBPG_CTOR_OFFSET UNITYSDK_OFFSET(0xC6BFC20)
#define LIDPINFFBPG_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xC6BFC30)

namespace offsets {
struct LIDPINFFBPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84388u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CKFIMAJPOOA = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC6BFC20u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xC6BFC30u;
    static constexpr int kSlot_FPKLDCGAJGP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t LIDPINFFBPG_TypeDefinitionIndex = 84388u;
#pragma pack(push, 1)
class LIDPINFFBPG : public ::Il2CppObject {
public:
    ::CGEAHGGAADH* CKFIMAJPOOA; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::CGEAHGGAADH*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC6BFC20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::CGEAHGGAADH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDPINFFBPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::CGEAHGGAADH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDPINFFBPG_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::System::String* (*)(void*, ::KKGMHJNMOID*, ::JCMJBMIKIFO*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xC6BFC30u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::String* FPKLDCGAJGP(::KKGMHJNMOID* a1, ::JCMJBMIKIFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || LIDPINFFBPG_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::KKGMHJNMOID*, ::JCMJBMIKIFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + LIDPINFFBPG_FPKLDCGAJGP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_FPKLDCGAJGP(::KKGMHJNMOID* a1, ::JCMJBMIKIFO* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(LIDPINFFBPG) == 0x18, "LIDPINFFBPG size mismatch");
static_assert(offsetof(LIDPINFFBPG, CKFIMAJPOOA) == 0x10, "LIDPINFFBPG.CKFIMAJPOOA offset mismatch");
UNITYSDK_DIAG_POP
