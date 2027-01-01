#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MHEIAGODKGK_CTOR_OFFSET UNITYSDK_OFFSET(0xC970770)
#define MHEIAGODKGK_OINBDMGFFJL_OFFSET UNITYSDK_OFFSET(0xC970220)
#define MHEIAGODKGK_LDBMFCMJBMO_OFFSET UNITYSDK_OFFSET(0xC970430)
#define MHEIAGODKGK_FICJHFIFIFA_OFFSET UNITYSDK_OFFSET(0xC970600)
#define MHEIAGODKGK_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9706C0)

namespace offsets {
struct MHEIAGODKGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77350u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PEBDCPDBOJJ = 0x10u;
    static constexpr ::std::size_t kField_OHJMJNBIAJL = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC970770u;
    static constexpr ::std::uintptr_t kRva_OINBDMGFFJL = 0xC970220u;
    static constexpr ::std::uintptr_t kRva_LDBMFCMJBMO = 0xC970430u;
    static constexpr ::std::uintptr_t kRva_FICJHFIFIFA = 0xC970600u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9706C0u;
    static constexpr int kSlot_Dispose = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MHEIAGODKGK_TypeDefinitionIndex = 77350u;
#pragma pack(push, 1)
class MHEIAGODKGK : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::PIDNKDBOJHD*>* PEBDCPDBOJJ; // 0x10
    ::Il2CppDictionary<::System::String*, ::RPG::GameCore::TAMonoTickLodTemplate*>* OHJMJNBIAJL; // 0x18
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC970770u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEIAGODKGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEIAGODKGK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OINBDMGFFJL = ::System::Void (*)(void*, ::RPG::GameCore::TAMonoTickLodConfig*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OINBDMGFFJL { static constexpr ::std::uintptr_t rva = 0xC970220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OINBDMGFFJL"; using Fn = Fn_OINBDMGFFJL; };
    ::System::Void OINBDMGFFJL(::RPG::GameCore::TAMonoTickLodConfig* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEIAGODKGK_OINBDMGFFJL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TAMonoTickLodConfig*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEIAGODKGK_OINBDMGFFJL_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_LDBMFCMJBMO = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_LDBMFCMJBMO { static constexpr ::std::uintptr_t rva = 0xC970430u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDBMFCMJBMO"; using Fn = Fn_LDBMFCMJBMO; };
    ::System::Void LDBMFCMJBMO(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEIAGODKGK_LDBMFCMJBMO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEIAGODKGK_LDBMFCMJBMO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_FICJHFIFIFA = ::PIDNKDBOJHD* (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_FICJHFIFIFA { static constexpr ::std::uintptr_t rva = 0xC970600u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FICJHFIFIFA"; using Fn = Fn_FICJHFIFIFA; };
    ::PIDNKDBOJHD* FICJHFIFIFA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEIAGODKGK_FICJHFIFIFA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::PIDNKDBOJHD* (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEIAGODKGK_FICJHFIFIFA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9706C0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MHEIAGODKGK_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MHEIAGODKGK_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MHEIAGODKGK) == 0x20, "MHEIAGODKGK size mismatch");
static_assert(offsetof(MHEIAGODKGK, PEBDCPDBOJJ) == 0x10, "MHEIAGODKGK.PEBDCPDBOJJ offset mismatch");
static_assert(offsetof(MHEIAGODKGK, OHJMJNBIAJL) == 0x18, "MHEIAGODKGK.OHJMJNBIAJL offset mismatch");
UNITYSDK_DIAG_POP
