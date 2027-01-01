#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENFFIJPJHKN_CTOR_OFFSET UNITYSDK_OFFSET(0x16F80D70)
#define ENFFIJPJHKN_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F81710)
#define ENFFIJPJHKN_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x16F80E00)
#define ENFFIJPJHKN_EHECHGPMPHM_OFFSET UNITYSDK_OFFSET(0x16F815A0)

namespace offsets {
struct ENFFIJPJHKN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78481u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_POKJONGDBGC = 0x10u;
    static constexpr ::std::size_t kField_KHNOPFEHCBP = 0x18u;
    static constexpr ::std::size_t kField_LOHKJHKONCO = 0x20u;
    static constexpr ::std::size_t kField_NFMDGJAEEFD = 0x24u;
    static constexpr ::std::size_t kField_KCBFECAKIFD = 0x28u;
    static constexpr ::std::uint32_t kStatic_FLAIOKFKFEJ = 0x37D0u;
    static constexpr ::std::uint32_t kStatic_HCINJBEFNIA = 0x37E0u;
    static constexpr ::std::uint32_t kStatic_FDKPMNKMEBE = 0x37F0u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F80D70u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F81710u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x16F80E00u;
    static constexpr ::std::uintptr_t kRva_EHECHGPMPHM = 0x16F815A0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENFFIJPJHKN_TypeDefinitionIndex = 78481u;
#pragma pack(push, 1)
class ENFFIJPJHKN : public ::Il2CppObject {
public:
    using u_u_c = ::ENFFIJPJHKN__u_u_c;
    ::KCFOLLEKPGG* POKJONGDBGC; // 0x10
    ::LAEINKGACID* KHNOPFEHCBP; // 0x18
    ::System::UInt32 LOHKJHKONCO; // 0x20
    ::System::UInt32 NFMDGJAEEFD; // 0x24
    ::System::UInt32 KCBFECAKIFD; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_FLAIOKFKFEJ() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ENFFIJPJHKN_TypeDefinitionIndex, 0x37D0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_HCINJBEFNIA() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ENFFIJPJHKN_TypeDefinitionIndex, 0x37E0u));
    }
    [[nodiscard]] static ::RPG::Client::TextID* StaticGet_FDKPMNKMEBE() noexcept {
        return reinterpret_cast<::RPG::Client::TextID*>(::Il2CppClass::GetStaticFieldFromIndex(ENFFIJPJHKN_TypeDefinitionIndex, 0x37F0u));
    }
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::KCFOLLEKPGG*, ::LAEINKGACID*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F80D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, ::System::UInt32 a2, ::System::UInt32 a3, ::KCFOLLEKPGG* a4, ::LAEINKGACID* a5, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENFFIJPJHKN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, ::System::UInt32, ::System::UInt32, ::KCFOLLEKPGG*, ::LAEINKGACID*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENFFIJPJHKN_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, a5, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F81710u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENFFIJPJHKN_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENFFIJPJHKN_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::RPG::Client::BlindBox::Pool::BlindBoxPool* (*)(void*, ::System::UInt32, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x16F80E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::RPG::Client::BlindBox::Pool::BlindBoxPool* BPLPBPMEODA(::System::UInt32 a1, ::System::String* a2, ::System::Int64 a3, ::System::Int64 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENFFIJPJHKN_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BlindBox::Pool::BlindBoxPool* (*)(void*, ::System::UInt32, ::System::String*, ::System::Int64, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENFFIJPJHKN_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_EHECHGPMPHM = ::BEGLIKEGPOC* (*)(::System::UInt32, const ::MethodInfo*);
    struct Hook_EHECHGPMPHM { static constexpr ::std::uintptr_t rva = 0x16F815A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EHECHGPMPHM"; using Fn = Fn_EHECHGPMPHM; };
    static ::BEGLIKEGPOC* EHECHGPMPHM(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENFFIJPJHKN_EHECHGPMPHM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::BEGLIKEGPOC* (*)(::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENFFIJPJHKN_EHECHGPMPHM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENFFIJPJHKN) == 0x30, "ENFFIJPJHKN size mismatch");
static_assert(offsetof(ENFFIJPJHKN, POKJONGDBGC) == 0x10, "ENFFIJPJHKN.POKJONGDBGC offset mismatch");
static_assert(offsetof(ENFFIJPJHKN, KHNOPFEHCBP) == 0x18, "ENFFIJPJHKN.KHNOPFEHCBP offset mismatch");
static_assert(offsetof(ENFFIJPJHKN, LOHKJHKONCO) == 0x20, "ENFFIJPJHKN.LOHKJHKONCO offset mismatch");
static_assert(offsetof(ENFFIJPJHKN, NFMDGJAEEFD) == 0x24, "ENFFIJPJHKN.NFMDGJAEEFD offset mismatch");
static_assert(offsetof(ENFFIJPJHKN, KCBFECAKIFD) == 0x28, "ENFFIJPJHKN.KCBFECAKIFD offset mismatch");
UNITYSDK_DIAG_POP
