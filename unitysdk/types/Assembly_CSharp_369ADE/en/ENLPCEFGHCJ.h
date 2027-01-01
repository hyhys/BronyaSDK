#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ENLPCEFGHCJ_CTOR_OFFSET UNITYSDK_OFFSET(0x16F8CDA0)
#define ENLPCEFGHCJ_CCTOR_OFFSET UNITYSDK_OFFSET(0x16F8CDB0)
#define ENLPCEFGHCJ_EAOCDOBNOOH_OFFSET UNITYSDK_OFFSET(0x16F8BFB0)
#define ENLPCEFGHCJ_MHIBGHDOLAM_OFFSET UNITYSDK_OFFSET(0x16F8C090)
#define ENLPCEFGHCJ_GPKCCLNFIBO_OFFSET UNITYSDK_OFFSET(0x16F8C5B0)
#define ENLPCEFGHCJ_AIFJLBIEPFA_OFFSET UNITYSDK_OFFSET(0x16F8C670)
#define ENLPCEFGHCJ_JNGKBAHBKHI_OFFSET UNITYSDK_OFFSET(0x16F8C800)

namespace offsets {
struct ENLPCEFGHCJ_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63772u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_GOBMLFPGJLH = 0x8B20u;
    static constexpr ::std::uint32_t kStatic_NEIMDKJOLOB = 0x8B28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16F8CDA0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x16F8CDB0u;
    static constexpr ::std::uintptr_t kRva_EAOCDOBNOOH = 0x16F8BFB0u;
    static constexpr ::std::uintptr_t kRva_MHIBGHDOLAM = 0x16F8C090u;
    static constexpr ::std::uintptr_t kRva_GPKCCLNFIBO = 0x16F8C5B0u;
    static constexpr ::std::uintptr_t kRva_AIFJLBIEPFA = 0x16F8C670u;
    static constexpr ::std::uintptr_t kRva_JNGKBAHBKHI = 0x16F8C800u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ENLPCEFGHCJ_TypeDefinitionIndex = 63772u;
#pragma pack(push, 1)
class ENLPCEFGHCJ : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_GOBMLFPGJLH() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ENLPCEFGHCJ_TypeDefinitionIndex, 0x8B20u));
    }
    [[nodiscard]] static ::Il2CppObject** StaticGet_NEIMDKJOLOB() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(ENLPCEFGHCJ_TypeDefinitionIndex, 0x8B28u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16F8CDA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENLPCEFGHCJ_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENLPCEFGHCJ_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x16F8CDB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENLPCEFGHCJ_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENLPCEFGHCJ_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EAOCDOBNOOH = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_EAOCDOBNOOH { static constexpr ::std::uintptr_t rva = 0x16F8BFB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EAOCDOBNOOH"; using Fn = Fn_EAOCDOBNOOH; };
    static ::System::Boolean EAOCDOBNOOH(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENLPCEFGHCJ_EAOCDOBNOOH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENLPCEFGHCJ_EAOCDOBNOOH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MHIBGHDOLAM = ::System::Void (*)(::RPG::Client::IBundleUpdatePostFileOpItem*, const ::MethodInfo*);
    struct Hook_MHIBGHDOLAM { static constexpr ::std::uintptr_t rva = 0x16F8C090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MHIBGHDOLAM"; using Fn = Fn_MHIBGHDOLAM; };
    static ::System::Void MHIBGHDOLAM(::RPG::Client::IBundleUpdatePostFileOpItem* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENLPCEFGHCJ_MHIBGHDOLAM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::RPG::Client::IBundleUpdatePostFileOpItem*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENLPCEFGHCJ_MHIBGHDOLAM_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_GPKCCLNFIBO = ::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_GPKCCLNFIBO { static constexpr ::std::uintptr_t rva = 0x16F8C5B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GPKCCLNFIBO"; using Fn = Fn_GPKCCLNFIBO; };
    static ::System::Void GPKCCLNFIBO(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENLPCEFGHCJ_GPKCCLNFIBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENLPCEFGHCJ_GPKCCLNFIBO_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_AIFJLBIEPFA = ::RPG::Client::BundleUpdatePostFileOpItem* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AIFJLBIEPFA { static constexpr ::std::uintptr_t rva = 0x16F8C670u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIFJLBIEPFA"; using Fn = Fn_AIFJLBIEPFA; };
    static ::RPG::Client::BundleUpdatePostFileOpItem* AIFJLBIEPFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENLPCEFGHCJ_AIFJLBIEPFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::BundleUpdatePostFileOpItem* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENLPCEFGHCJ_AIFJLBIEPFA_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JNGKBAHBKHI = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JNGKBAHBKHI { static constexpr ::std::uintptr_t rva = 0x16F8C800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JNGKBAHBKHI"; using Fn = Fn_JNGKBAHBKHI; };
    static ::System::Void JNGKBAHBKHI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ENLPCEFGHCJ_JNGKBAHBKHI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ENLPCEFGHCJ_JNGKBAHBKHI_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ENLPCEFGHCJ) == 0x10, "ENLPCEFGHCJ size mismatch");
UNITYSDK_DIAG_POP
