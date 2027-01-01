#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DLCLIMBJOAH_CTOR_OFFSET UNITYSDK_OFFSET(0x1166D310)
#define DLCLIMBJOAH_EGFCFCBHJJP_OFFSET UNITYSDK_OFFSET(0x1166C110)
#define DLCLIMBJOAH_AALCFBOGFKP_OFFSET UNITYSDK_OFFSET(0x1166C3E0)
#define DLCLIMBJOAH_CPJKDMNEPMI_OFFSET UNITYSDK_OFFSET(0x1166C770)
#define DLCLIMBJOAH_OCLLPOPDDNN_OFFSET UNITYSDK_OFFSET(0x1166C8E0)
#define DLCLIMBJOAH_HOGLEGMHBAO_OFFSET UNITYSDK_OFFSET(0x1166CB60)
#define DLCLIMBJOAH_FKJCGDMPEKF_OFFSET UNITYSDK_OFFSET(0x1166CDD0)
#define DLCLIMBJOAH_AGFJFNJAGNB_OFFSET UNITYSDK_OFFSET(0x1166D060)

namespace offsets {
struct DLCLIMBJOAH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 54264u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GKNBCPMJHMN = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1166D310u;
    static constexpr ::std::uintptr_t kRva_EGFCFCBHJJP = 0x1166C110u;
    static constexpr ::std::uintptr_t kRva_AALCFBOGFKP = 0x1166C3E0u;
    static constexpr ::std::uintptr_t kRva_CPJKDMNEPMI = 0x1166C770u;
    static constexpr ::std::uintptr_t kRva_OCLLPOPDDNN = 0x1166C8E0u;
    static constexpr ::std::uintptr_t kRva_HOGLEGMHBAO = 0x1166CB60u;
    static constexpr ::std::uintptr_t kRva_FKJCGDMPEKF = 0x1166CDD0u;
    static constexpr ::std::uintptr_t kRva_AGFJFNJAGNB = 0x1166D060u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DLCLIMBJOAH_TypeDefinitionIndex = 54264u;
#pragma pack(push, 1)
class DLCLIMBJOAH : public ::Il2CppObject {
public:
    ::BJFAPMDGKMK* GKNBCPMJHMN; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1166D310u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCLIMBJOAH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCLIMBJOAH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EGFCFCBHJJP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_EGFCFCBHJJP { static constexpr ::std::uintptr_t rva = 0x1166C110u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EGFCFCBHJJP"; using Fn = Fn_EGFCFCBHJJP; };
    ::System::Void EGFCFCBHJJP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCLIMBJOAH_EGFCFCBHJJP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCLIMBJOAH_EGFCFCBHJJP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AALCFBOGFKP = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AALCFBOGFKP { static constexpr ::std::uintptr_t rva = 0x1166C3E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AALCFBOGFKP"; using Fn = Fn_AALCFBOGFKP; };
    ::System::Boolean AALCFBOGFKP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCLIMBJOAH_AALCFBOGFKP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCLIMBJOAH_AALCFBOGFKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPJKDMNEPMI = ::Il2CppList<::System::String*>* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CPJKDMNEPMI { static constexpr ::std::uintptr_t rva = 0x1166C770u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPJKDMNEPMI"; using Fn = Fn_CPJKDMNEPMI; };
    ::Il2CppList<::System::String*>* CPJKDMNEPMI(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCLIMBJOAH_CPJKDMNEPMI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::System::String*>* (*)(void*, ::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCLIMBJOAH_CPJKDMNEPMI_OFFSET);
        return sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OCLLPOPDDNN = ::System::Void (*)(::BJFAPMDGKMK*, ::System::String*, ::Il2CppList<::System::String*>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OCLLPOPDDNN { static constexpr ::std::uintptr_t rva = 0x1166C8E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCLLPOPDDNN"; using Fn = Fn_OCLLPOPDDNN; };
    static ::System::Void OCLLPOPDDNN(::BJFAPMDGKMK* a1, ::System::String* a2, ::Il2CppList<::System::String*>* a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCLIMBJOAH_OCLLPOPDDNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::BJFAPMDGKMK*, ::System::String*, ::Il2CppList<::System::String*>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCLIMBJOAH_OCLLPOPDDNN_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_HOGLEGMHBAO = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_HOGLEGMHBAO { static constexpr ::std::uintptr_t rva = 0x1166CB60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOGLEGMHBAO"; using Fn = Fn_HOGLEGMHBAO; };
    ::System::Boolean HOGLEGMHBAO(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCLIMBJOAH_HOGLEGMHBAO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCLIMBJOAH_HOGLEGMHBAO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FKJCGDMPEKF = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FKJCGDMPEKF { static constexpr ::std::uintptr_t rva = 0x1166CDD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FKJCGDMPEKF"; using Fn = Fn_FKJCGDMPEKF; };
    ::System::Boolean FKJCGDMPEKF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCLIMBJOAH_FKJCGDMPEKF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCLIMBJOAH_FKJCGDMPEKF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AGFJFNJAGNB = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_AGFJFNJAGNB { static constexpr ::std::uintptr_t rva = 0x1166D060u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGFJFNJAGNB"; using Fn = Fn_AGFJFNJAGNB; };
    ::System::Boolean AGFJFNJAGNB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DLCLIMBJOAH_AGFJFNJAGNB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DLCLIMBJOAH_AGFJFNJAGNB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DLCLIMBJOAH) == 0x18, "DLCLIMBJOAH size mismatch");
static_assert(offsetof(DLCLIMBJOAH, GKNBCPMJHMN) == 0x10, "DLCLIMBJOAH.GKNBCPMJHMN offset mismatch");
UNITYSDK_DIAG_POP
