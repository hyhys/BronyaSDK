#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DIOOCGBADPF_CCTOR_OFFSET UNITYSDK_OFFSET(0x20D860B0)
#define DIOOCGBADPF_KNEHEDGMFKB_OFFSET UNITYSDK_OFFSET(0x20D85C00)
#define DIOOCGBADPF_DIAOALDNCIM_OFFSET UNITYSDK_OFFSET(0x20D85D60)
#define DIOOCGBADPF_DIAOALDNCIM_OFFSET_2 UNITYSDK_OFFSET(0x20D85DD0)
#define DIOOCGBADPF_JCEBBPKPNLK_OFFSET UNITYSDK_OFFSET(0x20D85EE0)
#define DIOOCGBADPF_FHJLLHCLPNP_OFFSET UNITYSDK_OFFSET(0x20D85FD0)
#define DIOOCGBADPF_NDHICLCLKBH_OFFSET UNITYSDK_OFFSET(0x20D86040)

namespace offsets {
struct DIOOCGBADPF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36956u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LCEHLLJPDBM = 0x4F00u;
    static constexpr ::std::uint32_t kStatic_EOOAOBGPFKC = 0x4F08u;
    static constexpr ::std::uint32_t kStatic_JMCNIANAFBO = 0x3450u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x20D860B0u;
    static constexpr ::std::uintptr_t kRva_KNEHEDGMFKB = 0x20D85C00u;
    static constexpr ::std::uintptr_t kRva_DIAOALDNCIM = 0x20D85D60u;
    static constexpr ::std::uintptr_t kRva_DIAOALDNCIM_2 = 0x20D85DD0u;
    static constexpr ::std::uintptr_t kRva_JCEBBPKPNLK = 0x20D85EE0u;
    static constexpr ::std::uintptr_t kRva_FHJLLHCLPNP = 0x20D85FD0u;
    static constexpr ::std::uintptr_t kRva_NDHICLCLKBH = 0x20D86040u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DIOOCGBADPF_TypeDefinitionIndex = 36956u;
#pragma pack(push, 1)
class DIOOCGBADPF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::String** StaticGet_LCEHLLJPDBM() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DIOOCGBADPF_TypeDefinitionIndex, 0x4F00u));
    }
    [[nodiscard]] static ::System::String** StaticGet_EOOAOBGPFKC() noexcept {
        return reinterpret_cast<::System::String**>(::Il2CppClass::GetStaticFieldFromIndex(DIOOCGBADPF_TypeDefinitionIndex, 0x4F08u));
    }
    [[nodiscard]] static ::RPG::Client::FileVisitorPosMode* StaticGet_JMCNIANAFBO() noexcept {
        return reinterpret_cast<::RPG::Client::FileVisitorPosMode*>(::Il2CppClass::GetStaticFieldFromIndex(DIOOCGBADPF_TypeDefinitionIndex, 0x3450u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x20D860B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIOOCGBADPF_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIOOCGBADPF_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KNEHEDGMFKB = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_KNEHEDGMFKB { static constexpr ::std::uintptr_t rva = 0x20D85C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KNEHEDGMFKB"; using Fn = Fn_KNEHEDGMFKB; };
    static ::Il2CppArray<::System::Byte>* KNEHEDGMFKB(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIOOCGBADPF_KNEHEDGMFKB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIOOCGBADPF_KNEHEDGMFKB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIAOALDNCIM = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DIAOALDNCIM { static constexpr ::std::uintptr_t rva = 0x20D85D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIAOALDNCIM"; using Fn = Fn_DIAOALDNCIM; };
    static ::System::Boolean DIAOALDNCIM(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIOOCGBADPF_DIAOALDNCIM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIOOCGBADPF_DIAOALDNCIM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DIAOALDNCIM_2 = ::System::Boolean (*)(::System::String*, ::BIJCAGLKGCO__eFileLoaderPosType*, const ::MethodInfo*);
    struct Hook_DIAOALDNCIM_2 { static constexpr ::std::uintptr_t rva = 0x20D85DD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DIAOALDNCIM"; using Fn = Fn_DIAOALDNCIM_2; };
    static ::System::Boolean DIAOALDNCIM_2(::System::String* a1, ::BIJCAGLKGCO__eFileLoaderPosType* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIOOCGBADPF_DIAOALDNCIM_OFFSET_2 == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, ::BIJCAGLKGCO__eFileLoaderPosType*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIOOCGBADPF_DIAOALDNCIM_OFFSET_2);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_JCEBBPKPNLK = ::System::IO::Stream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_JCEBBPKPNLK { static constexpr ::std::uintptr_t rva = 0x20D85EE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JCEBBPKPNLK"; using Fn = Fn_JCEBBPKPNLK; };
    static ::System::IO::Stream* JCEBBPKPNLK(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIOOCGBADPF_JCEBBPKPNLK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIOOCGBADPF_JCEBBPKPNLK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FHJLLHCLPNP = ::System::IO::Stream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FHJLLHCLPNP { static constexpr ::std::uintptr_t rva = 0x20D85FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FHJLLHCLPNP"; using Fn = Fn_FHJLLHCLPNP; };
    static ::System::IO::Stream* FHJLLHCLPNP(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIOOCGBADPF_FHJLLHCLPNP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIOOCGBADPF_FHJLLHCLPNP_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NDHICLCLKBH = ::System::IO::Stream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_NDHICLCLKBH { static constexpr ::std::uintptr_t rva = 0x20D86040u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NDHICLCLKBH"; using Fn = Fn_NDHICLCLKBH; };
    static ::System::IO::Stream* NDHICLCLKBH(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DIOOCGBADPF_NDHICLCLKBH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DIOOCGBADPF_NDHICLCLKBH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DIOOCGBADPF) == 0x10, "DIOOCGBADPF size mismatch");
UNITYSDK_DIAG_POP
