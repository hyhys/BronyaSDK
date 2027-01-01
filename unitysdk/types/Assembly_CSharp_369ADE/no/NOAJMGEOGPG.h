#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NOAJMGEOGPG_CTOR_OFFSET UNITYSDK_OFFSET(0xCD87AB0)
#define NOAJMGEOGPG_FPKLDCGAJGP_OFFSET UNITYSDK_OFFSET(0xCD87960)

namespace offsets {
struct NOAJMGEOGPG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84386u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD87AB0u;
    static constexpr ::std::uintptr_t kRva_FPKLDCGAJGP = 0xCD87960u;
    static constexpr int kSlot_FPKLDCGAJGP = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NOAJMGEOGPG_TypeDefinitionIndex = 84386u;
#pragma pack(push, 1)
class NOAJMGEOGPG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD87AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOAJMGEOGPG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOAJMGEOGPG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPKLDCGAJGP = ::System::String* (*)(void*, ::KKGMHJNMOID*, ::JCMJBMIKIFO*, const ::MethodInfo*);
    struct Hook_FPKLDCGAJGP { static constexpr ::std::uintptr_t rva = 0xCD87960u; static constexpr int slot = 4; static constexpr ::std::string_view name = "FPKLDCGAJGP"; using Fn = Fn_FPKLDCGAJGP; };
    ::System::String* FPKLDCGAJGP(::KKGMHJNMOID* a1, ::JCMJBMIKIFO* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NOAJMGEOGPG_FPKLDCGAJGP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, ::KKGMHJNMOID*, ::JCMJBMIKIFO*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NOAJMGEOGPG_FPKLDCGAJGP_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    ::System::String* CallVirtual_FPKLDCGAJGP(::KKGMHJNMOID* a1, ::JCMJBMIKIFO* a2) {
        return ::unitysdk::invoke_virtual<::System::String*>(reinterpret_cast<::Il2CppObject*>(this), 4, a1, a2);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NOAJMGEOGPG) == 0x10, "NOAJMGEOGPG size mismatch");
UNITYSDK_DIAG_POP
