#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKABMLHDIPO_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE5B970)
#define OKABMLHDIPO_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x1FE4E6B0)
#define OKABMLHDIPO_IGHMMALPKMB_OFFSET UNITYSDK_OFFSET(0x1FE52350)
#define OKABMLHDIPO_ILNAHKOGEGB_OFFSET UNITYSDK_OFFSET(0x1FE4EEB0)
#define OKABMLHDIPO_OIMIBPILLFN_OFFSET UNITYSDK_OFFSET(0x1FE4F4F0)
#define OKABMLHDIPO_OIMIBPILLFN_OFFSET_2 UNITYSDK_OFFSET(0x1FE50CE0)
#define OKABMLHDIPO_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x1FE4E890)
#define OKABMLHDIPO_CGBKDBKINHO_OFFSET UNITYSDK_OFFSET(0x1FE5B980)

namespace offsets {
struct OKABMLHDIPO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45747u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HNEJEKIOPJM = 0x10u;
    static constexpr ::std::size_t kField_NPHBECAMGNE = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE5B970u;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x1FE4E6B0u;
    static constexpr ::std::uintptr_t kRva_IGHMMALPKMB = 0x1FE52350u;
    static constexpr ::std::uintptr_t kRva_ILNAHKOGEGB = 0x1FE4EEB0u;
    static constexpr ::std::uintptr_t kRva_OIMIBPILLFN = 0x1FE4F4F0u;
    static constexpr ::std::uintptr_t kRva_OIMIBPILLFN_2 = 0x1FE50CE0u;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0x1FE4E890u;
    static constexpr ::std::uintptr_t kRva_CGBKDBKINHO = 0x1FE5B980u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKABMLHDIPO_TypeDefinitionIndex = 45747u;
#pragma pack(push, 1)
class OKABMLHDIPO : public ::Il2CppObject {
public:
    ::MNFEMJNAJJJ* HNEJEKIOPJM; // 0x10
    ::MNFEMJNAJJJ* NPHBECAMGNE; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::MNFEMJNAJJJ*, ::MNFEMJNAJJJ*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE5B970u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::MNFEMJNAJJJ* a1, ::MNFEMJNAJJJ* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKABMLHDIPO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::MNFEMJNAJJJ*, ::MNFEMJNAJJJ*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKABMLHDIPO_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BPLPBPMEODA = ::OKABMLHDIPO* (*)(::EPFAOLJKOOK*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x1FE4E6B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    static ::OKABMLHDIPO* BPLPBPMEODA(::EPFAOLJKOOK* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKABMLHDIPO_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OKABMLHDIPO* (*)(::EPFAOLJKOOK*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKABMLHDIPO_BPLPBPMEODA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_IGHMMALPKMB = ::System::Net::EndPoint* (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*);
    struct Hook_IGHMMALPKMB { static constexpr ::std::uintptr_t rva = 0x1FE52350u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IGHMMALPKMB"; using Fn = Fn_IGHMMALPKMB; };
    ::System::Net::EndPoint* IGHMMALPKMB(::RPG::Client::IPVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKABMLHDIPO_IGHMMALPKMB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Net::EndPoint* (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKABMLHDIPO_IGHMMALPKMB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_ILNAHKOGEGB = ::System::Int32 (*)(void*, ::RPG::Client::IPVersion, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_ILNAHKOGEGB { static constexpr ::std::uintptr_t rva = 0x1FE4EEB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ILNAHKOGEGB"; using Fn = Fn_ILNAHKOGEGB; };
    ::System::Int32 ILNAHKOGEGB(::RPG::Client::IPVersion a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKABMLHDIPO_ILNAHKOGEGB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IPVersion, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKABMLHDIPO_ILNAHKOGEGB_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OIMIBPILLFN = ::System::Int32 (*)(void*, ::RPG::Client::IPVersion, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_OIMIBPILLFN { static constexpr ::std::uintptr_t rva = 0x1FE4F4F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIMIBPILLFN"; using Fn = Fn_OIMIBPILLFN; };
    ::System::Int32 OIMIBPILLFN(::RPG::Client::IPVersion a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKABMLHDIPO_OIMIBPILLFN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::RPG::Client::IPVersion, ::Il2CppArray<::System::Byte>*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKABMLHDIPO_OIMIBPILLFN_OFFSET);
        return sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_OIMIBPILLFN_2 = ::System::Void (*)(void*, ::BLIPALAJNDD*, const ::MethodInfo*);
    struct Hook_OIMIBPILLFN_2 { static constexpr ::std::uintptr_t rva = 0x1FE50CE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIMIBPILLFN"; using Fn = Fn_OIMIBPILLFN_2; };
    ::System::Void OIMIBPILLFN_2(::BLIPALAJNDD* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKABMLHDIPO_OIMIBPILLFN_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::BLIPALAJNDD*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKABMLHDIPO_OIMIBPILLFN_OFFSET_2);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0x1FE4E890u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKABMLHDIPO_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKABMLHDIPO_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CGBKDBKINHO = ::MNFEMJNAJJJ* (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*);
    struct Hook_CGBKDBKINHO { static constexpr ::std::uintptr_t rva = 0x1FE5B980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CGBKDBKINHO"; using Fn = Fn_CGBKDBKINHO; };
    ::MNFEMJNAJJJ* CGBKDBKINHO(::RPG::Client::IPVersion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKABMLHDIPO_CGBKDBKINHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::MNFEMJNAJJJ* (*)(void*, ::RPG::Client::IPVersion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKABMLHDIPO_CGBKDBKINHO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKABMLHDIPO) == 0x20, "OKABMLHDIPO size mismatch");
static_assert(offsetof(OKABMLHDIPO, HNEJEKIOPJM) == 0x10, "OKABMLHDIPO.HNEJEKIOPJM offset mismatch");
static_assert(offsetof(OKABMLHDIPO, NPHBECAMGNE) == 0x18, "OKABMLHDIPO.NPHBECAMGNE offset mismatch");
UNITYSDK_DIAG_POP
