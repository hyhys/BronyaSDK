#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define IJLMBNBECDI_CTOR_OFFSET UNITYSDK_OFFSET(0xBE0BD20)
#define IJLMBNBECDI_BOJDELJCMLN_OFFSET UNITYSDK_OFFSET(0xBE0AAB0)
#define IJLMBNBECDI_MKCNHNLNKHO_OFFSET UNITYSDK_OFFSET(0xBE0BAA0)
#define IJLMBNBECDI_BIHKGMBHNLM_OFFSET UNITYSDK_OFFSET(0xBE0B630)
#define IJLMBNBECDI_OBLLHAPCGCF_OFFSET UNITYSDK_OFFSET(0xBE0B870)

namespace offsets {
struct IJLMBNBECDI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87666u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBE0BD20u;
    static constexpr ::std::uintptr_t kRva_BOJDELJCMLN = 0xBE0AAB0u;
    static constexpr ::std::uintptr_t kRva_MKCNHNLNKHO = 0xBE0BAA0u;
    static constexpr ::std::uintptr_t kRva_BIHKGMBHNLM = 0xBE0B630u;
    static constexpr ::std::uintptr_t kRva_OBLLHAPCGCF = 0xBE0B870u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IJLMBNBECDI_TypeDefinitionIndex = 87666u;
#pragma pack(push, 1)
class IJLMBNBECDI : public ::Il2CppObject {
public:
    using u_u_c = ::IJLMBNBECDI__u_u_c;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBE0BD20u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMBNBECDI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMBNBECDI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BOJDELJCMLN = ::Il2CppDictionary<::System::UInt32, ::MIAELNEJDNJ*>* (*)(void*, const ::MethodInfo*);
    struct Hook_BOJDELJCMLN { static constexpr ::std::uintptr_t rva = 0xBE0AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BOJDELJCMLN"; using Fn = Fn_BOJDELJCMLN; };
    ::Il2CppDictionary<::System::UInt32, ::MIAELNEJDNJ*>* BOJDELJCMLN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMBNBECDI_BOJDELJCMLN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::MIAELNEJDNJ*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMBNBECDI_BOJDELJCMLN_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_MKCNHNLNKHO = ::Il2CppDictionary<::System::UInt32, ::FLJGOMIEFDG*>* (*)(void*, const ::MethodInfo*);
    struct Hook_MKCNHNLNKHO { static constexpr ::std::uintptr_t rva = 0xBE0BAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MKCNHNLNKHO"; using Fn = Fn_MKCNHNLNKHO; };
    ::Il2CppDictionary<::System::UInt32, ::FLJGOMIEFDG*>* MKCNHNLNKHO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMBNBECDI_MKCNHNLNKHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::FLJGOMIEFDG*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMBNBECDI_MKCNHNLNKHO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BIHKGMBHNLM = ::Il2CppDictionary<::System::UInt32, ::EAPHGNODPCO*>* (*)(const ::MethodInfo*);
    struct Hook_BIHKGMBHNLM { static constexpr ::std::uintptr_t rva = 0xBE0B630u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIHKGMBHNLM"; using Fn = Fn_BIHKGMBHNLM; };
    static ::Il2CppDictionary<::System::UInt32, ::EAPHGNODPCO*>* BIHKGMBHNLM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMBNBECDI_BIHKGMBHNLM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppDictionary<::System::UInt32, ::EAPHGNODPCO*>* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMBNBECDI_BIHKGMBHNLM_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_OBLLHAPCGCF = ::Il2CppObject* (*)(const ::MethodInfo*);
    struct Hook_OBLLHAPCGCF { static constexpr ::std::uintptr_t rva = 0xBE0B870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OBLLHAPCGCF"; using Fn = Fn_OBLLHAPCGCF; };
    static ::Il2CppObject* OBLLHAPCGCF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IJLMBNBECDI_OBLLHAPCGCF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IJLMBNBECDI_OBLLHAPCGCF_OFFSET);
        return sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IJLMBNBECDI) == 0x10, "IJLMBNBECDI size mismatch");
UNITYSDK_DIAG_POP
