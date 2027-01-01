#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DBALLEOJHEP_CTOR_OFFSET UNITYSDK_OFFSET(0xF5C2720)
#define DBALLEOJHEP_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xF5C2730)

namespace offsets {
struct DBALLEOJHEP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84387u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PONKAEHCHGF = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF5C2720u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xF5C2730u;
    static constexpr int kSlot_FPKLDCGAJGP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DBALLEOJHEP_TypeDefinitionIndex = 84387u;
#pragma pack(push, 1)
class DBALLEOJHEP : public ::Il2CppObject {
public:
    ::JOOHEPGEHNK* PONKAEHCHGF; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::JOOHEPGEHNK*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF5C2720u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::JOOHEPGEHNK* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBALLEOJHEP_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::JOOHEPGEHNK*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBALLEOJHEP_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::System::String* (*)(void*, ::KKGMHJNMOID*, ::JCMJBMIKIFO*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xF5C2730u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::String* FPKLDCGAJGP(::KKGMHJNMOID* a1, ::JCMJBMIKIFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DBALLEOJHEP_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::KKGMHJNMOID*, ::JCMJBMIKIFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DBALLEOJHEP_FPKLDCGAJGP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_FPKLDCGAJGP(::KKGMHJNMOID* a1, ::JCMJBMIKIFO* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DBALLEOJHEP) == 0x18, "DBALLEOJHEP size mismatch");
static_assert(offsetof(DBALLEOJHEP, PONKAEHCHGF) == 0x10, "DBALLEOJHEP.PONKAEHCHGF offset mismatch");
UNITYSDK_DIAG_POP
