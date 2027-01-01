#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KKIJDPKIIKL_CTOR_OFFSET UNITYSDK_OFFSET(0xC4171A0)
#define KKIJDPKIIKL_KABMPEPKGFP_OFFSET UNITYSDK_OFFSET(0xC416930)
#define KKIJDPKIIKL_EBMPFGGIMLE_OFFSET UNITYSDK_OFFSET(0xC416AE0)
#define KKIJDPKIIKL_FPHGMAMDFHE_OFFSET UNITYSDK_OFFSET(0xC416FF0)
#define KKIJDPKIIKL_BKMEKDFEMHN_OFFSET UNITYSDK_OFFSET(0xC417150)

namespace offsets {
struct KKIJDPKIIKL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 71370u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_AFLBCMIPNEG = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC4171A0u;
    static constexpr ::std::uintptr_t kRva_KABMPEPKGFP = 0xC416930u;
    static constexpr ::std::uintptr_t kRva_EBMPFGGIMLE = 0xC416AE0u;
    static constexpr ::std::uintptr_t kRva_FPHGMAMDFHE = 0xC416FF0u;
    static constexpr ::std::uintptr_t kRva_BKMEKDFEMHN = 0xC417150u;
    static constexpr int kSlot_BKMEKDFEMHN = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KKIJDPKIIKL_TypeDefinitionIndex = 71370u;
#pragma pack(push, 1)
class KKIJDPKIIKL : public ::Il2CppObject {
public:
    ::Il2CppObject* AFLBCMIPNEG; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC4171A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIJDPKIIKL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIJDPKIIKL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KABMPEPKGFP = ::System::Void (*)(void*, ::ECCKLFIHNOH*, const ::MethodInfo*);
    struct Hook_KABMPEPKGFP { static constexpr ::std::uintptr_t rva = 0xC416930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KABMPEPKGFP"; using Fn = Fn_KABMPEPKGFP; };
    ::System::Void KABMPEPKGFP(::ECCKLFIHNOH* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIJDPKIIKL_KABMPEPKGFP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::ECCKLFIHNOH*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIJDPKIIKL_KABMPEPKGFP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EBMPFGGIMLE = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EBMPFGGIMLE { static constexpr ::std::uintptr_t rva = 0xC416AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EBMPFGGIMLE"; using Fn = Fn_EBMPFGGIMLE; };
    ::System::Void EBMPFGGIMLE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIJDPKIIKL_EBMPFGGIMLE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIJDPKIIKL_EBMPFGGIMLE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FPHGMAMDFHE = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_FPHGMAMDFHE { static constexpr ::std::uintptr_t rva = 0xC416FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPHGMAMDFHE"; using Fn = Fn_FPHGMAMDFHE; };
    ::Il2CppObject* FPHGMAMDFHE(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIJDPKIIKL_FPHGMAMDFHE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIJDPKIIKL_FPHGMAMDFHE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BKMEKDFEMHN = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BKMEKDFEMHN { static constexpr ::std::uintptr_t rva = 0xC417150u; static constexpr int slot = 4; static constexpr ::std::string_view name = "BKMEKDFEMHN"; using Fn = Fn_BKMEKDFEMHN; };
    ::System::Void BKMEKDFEMHN(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KKIJDPKIIKL_BKMEKDFEMHN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KKIJDPKIIKL_BKMEKDFEMHN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_BKMEKDFEMHN() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KKIJDPKIIKL) == 0x18, "KKIJDPKIIKL size mismatch");
static_assert(offsetof(KKIJDPKIIKL, AFLBCMIPNEG) == 0x10, "KKIJDPKIIKL.AFLBCMIPNEG offset mismatch");
UNITYSDK_DIAG_POP
