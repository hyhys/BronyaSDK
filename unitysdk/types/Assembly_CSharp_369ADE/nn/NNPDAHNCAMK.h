#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NNPDAHNCAMK_CTOR_OFFSET UNITYSDK_OFFSET(0xCD86FB0)
#define NNPDAHNCAMK_HPBCOLDFMNI_OFFSET UNITYSDK_OFFSET(0xCD86CA0)
#define NNPDAHNCAMK_EFIAJANIJLD_OFFSET UNITYSDK_OFFSET(0xCD86DC0)
#define NNPDAHNCAMK_MBABPIHGAJN_OFFSET UNITYSDK_OFFSET(0xCD86E60)

namespace offsets {
struct NNPDAHNCAMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61829u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AHOOLDFODPL = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCD86FB0u;
    static constexpr ::std::uintptr_t kRva_HPBCOLDFMNI = 0xCD86CA0u;
    static constexpr ::std::uintptr_t kRva_EFIAJANIJLD = 0xCD86DC0u;
    static constexpr ::std::uintptr_t kRva_MBABPIHGAJN = 0xCD86E60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NNPDAHNCAMK_TypeDefinitionIndex = 61829u;
#pragma pack(push, 1)
class NNPDAHNCAMK : public ::Il2CppObject {
public:
    using FCLIJDDNDMJ = ::NNPDAHNCAMK__FCLIJDDNDMJ;
    ::Il2CppList<::NNPDAHNCAMK__FCLIJDDNDMJ*>* AHOOLDFODPL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCD86FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPDAHNCAMK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPDAHNCAMK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HPBCOLDFMNI = ::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_HPBCOLDFMNI { static constexpr ::std::uintptr_t rva = 0xCD86CA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HPBCOLDFMNI"; using Fn = Fn_HPBCOLDFMNI; };
    ::System::Void HPBCOLDFMNI(::Il2CppObject* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPDAHNCAMK_HPBCOLDFMNI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPDAHNCAMK_HPBCOLDFMNI_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_EFIAJANIJLD = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EFIAJANIJLD { static constexpr ::std::uintptr_t rva = 0xCD86DC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EFIAJANIJLD"; using Fn = Fn_EFIAJANIJLD; };
    ::System::Void EFIAJANIJLD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPDAHNCAMK_EFIAJANIJLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPDAHNCAMK_EFIAJANIJLD_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MBABPIHGAJN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_MBABPIHGAJN { static constexpr ::std::uintptr_t rva = 0xCD86E60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MBABPIHGAJN"; using Fn = Fn_MBABPIHGAJN; };
    ::System::Void MBABPIHGAJN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NNPDAHNCAMK_MBABPIHGAJN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NNPDAHNCAMK_MBABPIHGAJN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NNPDAHNCAMK) == 0x18, "NNPDAHNCAMK size mismatch");
static_assert(offsetof(NNPDAHNCAMK, AHOOLDFODPL) == 0x10, "NNPDAHNCAMK.AHOOLDFODPL offset mismatch");
UNITYSDK_DIAG_POP
