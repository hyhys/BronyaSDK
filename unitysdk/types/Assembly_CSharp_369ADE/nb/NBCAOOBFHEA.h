#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBCAOOBFHEA_CTOR_OFFSET UNITYSDK_OFFSET(0xFF60)
#define NBCAOOBFHEA_GIAOOPPHODF_OFFSET UNITYSDK_OFFSET(0xCB24410)
#define NBCAOOBFHEA_ALJJDGONFDD_OFFSET UNITYSDK_OFFSET(0xCB24480)
#define NBCAOOBFHEA_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xCB244F0)
#define NBCAOOBFHEA_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xCB24540)
#define NBCAOOBFHEA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x27A70)
#define NBCAOOBFHEA_EQUALS_OFFSET UNITYSDK_OFFSET(0x27AC0)

namespace offsets {
struct NBCAOOBFHEA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 83251u;
    static constexpr ::std::size_t kSize = 0x8u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GAOAMKBNDPN = 0x0u;
    static constexpr ::std::size_t kField_EBJKJAGJGPK = 0x4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xFF60u;
    static constexpr ::std::uintptr_t kRva_GIAOOPPHODF = 0xCB24410u;
    static constexpr ::std::uintptr_t kRva_ALJJDGONFDD = 0xCB24480u;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xCB244F0u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xCB24540u;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x27A70u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_Equals = 0x27AC0u;
    static constexpr int kSlot_Equals = 0;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBCAOOBFHEA_TypeDefinitionIndex = 83251u;
#pragma pack(push, 1)
struct NBCAOOBFHEA {
    ::System::Int32 GAOAMKBNDPN; // 0x0
    ::System::Int32 EBJKJAGJGPK; // 0x4
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xFF60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCAOOBFHEA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCAOOBFHEA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_GIAOOPPHODF = ::NBCAOOBFHEA (*)(::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*);
    struct Hook_GIAOOPPHODF { static constexpr ::std::uintptr_t rva = 0xCB24410u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GIAOOPPHODF"; using Fn = Fn_GIAOOPPHODF; };
    static ::NBCAOOBFHEA GIAOOPPHODF(::NBCAOOBFHEA a1, ::NBCAOOBFHEA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCAOOBFHEA_GIAOOPPHODF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NBCAOOBFHEA (*)(::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCAOOBFHEA_GIAOOPPHODF_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_ALJJDGONFDD = ::NBCAOOBFHEA (*)(::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*);
    struct Hook_ALJJDGONFDD { static constexpr ::std::uintptr_t rva = 0xCB24480u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ALJJDGONFDD"; using Fn = Fn_ALJJDGONFDD; };
    static ::NBCAOOBFHEA ALJJDGONFDD(::NBCAOOBFHEA a1, ::NBCAOOBFHEA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCAOOBFHEA_ALJJDGONFDD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::NBCAOOBFHEA (*)(::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCAOOBFHEA_ALJJDGONFDD_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xCB244F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::NBCAOOBFHEA a1, ::NBCAOOBFHEA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCAOOBFHEA_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCAOOBFHEA_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xCB24540u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::NBCAOOBFHEA a1, ::NBCAOOBFHEA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCAOOBFHEA_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NBCAOOBFHEA, ::NBCAOOBFHEA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCAOOBFHEA_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x27A70u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCAOOBFHEA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCAOOBFHEA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x27AC0u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBCAOOBFHEA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBCAOOBFHEA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBCAOOBFHEA) == 0x8, "NBCAOOBFHEA size mismatch");
static_assert(offsetof(NBCAOOBFHEA, GAOAMKBNDPN) == 0x0, "NBCAOOBFHEA.GAOAMKBNDPN offset mismatch");
static_assert(offsetof(NBCAOOBFHEA, EBJKJAGJGPK) == 0x4, "NBCAOOBFHEA.EBJKJAGJGPK offset mismatch");
UNITYSDK_DIAG_POP
