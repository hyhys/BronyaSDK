#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLPLDFJCMFK_CPNJACPAPIA_CTOR_OFFSET UNITYSDK_OFFSET(0x20EC0)
#define NLPLDFJCMFK_CPNJACPAPIA_EQUALS_OFFSET UNITYSDK_OFFSET(0x2B130)
#define NLPLDFJCMFK_CPNJACPAPIA_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x2B1B0)
#define NLPLDFJCMFK_CPNJACPAPIA_FEIIDFFOICL_OFFSET UNITYSDK_OFFSET(0xCD17C90)
#define NLPLDFJCMFK_CPNJACPAPIA_DLDBLNNPHKE_OFFSET UNITYSDK_OFFSET(0xCD17D50)

namespace offsets {
struct NLPLDFJCMFK__CPNJACPAPIA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51477u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BDCFLFPLDAN = 0x0u;
    static constexpr ::std::size_t kField_IDGNLJPNCFD = 0x4u;
    static constexpr ::std::size_t kField_BNGDECGNLJF = 0x8u;
    static constexpr ::std::size_t kField_CDODAEHAFEN = 0xCu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20EC0u;
    static constexpr ::std::uintptr_t kRva_Equals = 0x2B130u;
    static constexpr int kSlot_Equals = 0;
    static constexpr ::std::uintptr_t kRva_GetHashCode = 0x2B1B0u;
    static constexpr int kSlot_GetHashCode = 2;
    static constexpr ::std::uintptr_t kRva_FEIIDFFOICL = 0xCD17C90u;
    static constexpr ::std::uintptr_t kRva_DLDBLNNPHKE = 0xCD17D50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLPLDFJCMFK__CPNJACPAPIA_TypeDefinitionIndex = 51477u;
#pragma pack(push, 1)
struct NLPLDFJCMFK__CPNJACPAPIA {
    ::System::Int32 BDCFLFPLDAN; // 0x0
    ::System::Int32 IDGNLJPNCFD; // 0x4
    ::System::Int32 BNGDECGNLJF; // 0x8
    ::System::Int32 CDODAEHAFEN; // 0xC
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20EC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::Int32 a1, ::System::Int32 a2, ::System::Int32 a3, ::System::Int32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPLDFJCMFK_CPNJACPAPIA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPLDFJCMFK_CPNJACPAPIA_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_Equals = ::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_Equals { static constexpr ::std::uintptr_t rva = 0x2B130u; static constexpr int slot = 0; static constexpr ::std::string_view name = "Equals"; using Fn = Fn_Equals; };
    ::System::Boolean Equals(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPLDFJCMFK_CPNJACPAPIA_EQUALS_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPLDFJCMFK_CPNJACPAPIA_EQUALS_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_Equals(::Il2CppObject* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 0, a1);
    }
    using Fn_GetHashCode = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_GetHashCode { static constexpr ::std::uintptr_t rva = 0x2B1B0u; static constexpr int slot = 2; static constexpr ::std::string_view name = "GetHashCode"; using Fn = Fn_GetHashCode; };
    ::System::Int32 GetHashCode(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPLDFJCMFK_CPNJACPAPIA_GETHASHCODE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPLDFJCMFK_CPNJACPAPIA_GETHASHCODE_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_GetHashCode() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 2);
    }
    using Fn_FEIIDFFOICL = ::System::Boolean (*)(::NLPLDFJCMFK__CPNJACPAPIA, ::NLPLDFJCMFK__CPNJACPAPIA, const ::MethodInfo*);
    struct Hook_FEIIDFFOICL { static constexpr ::std::uintptr_t rva = 0xCD17C90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEIIDFFOICL"; using Fn = Fn_FEIIDFFOICL; };
    static ::System::Boolean FEIIDFFOICL(::NLPLDFJCMFK__CPNJACPAPIA a1, ::NLPLDFJCMFK__CPNJACPAPIA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPLDFJCMFK_CPNJACPAPIA_FEIIDFFOICL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NLPLDFJCMFK__CPNJACPAPIA, ::NLPLDFJCMFK__CPNJACPAPIA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPLDFJCMFK_CPNJACPAPIA_FEIIDFFOICL_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLDBLNNPHKE = ::System::Boolean (*)(::NLPLDFJCMFK__CPNJACPAPIA, ::NLPLDFJCMFK__CPNJACPAPIA, const ::MethodInfo*);
    struct Hook_DLDBLNNPHKE { static constexpr ::std::uintptr_t rva = 0xCD17D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLDBLNNPHKE"; using Fn = Fn_DLDBLNNPHKE; };
    static ::System::Boolean DLDBLNNPHKE(::NLPLDFJCMFK__CPNJACPAPIA a1, ::NLPLDFJCMFK__CPNJACPAPIA a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLPLDFJCMFK_CPNJACPAPIA_DLDBLNNPHKE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::NLPLDFJCMFK__CPNJACPAPIA, ::NLPLDFJCMFK__CPNJACPAPIA, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLPLDFJCMFK_CPNJACPAPIA_DLDBLNNPHKE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLPLDFJCMFK__CPNJACPAPIA) == 0x10, "NLPLDFJCMFK__CPNJACPAPIA size mismatch");
static_assert(offsetof(NLPLDFJCMFK__CPNJACPAPIA, BDCFLFPLDAN) == 0x0, "NLPLDFJCMFK__CPNJACPAPIA.BDCFLFPLDAN offset mismatch");
static_assert(offsetof(NLPLDFJCMFK__CPNJACPAPIA, IDGNLJPNCFD) == 0x4, "NLPLDFJCMFK__CPNJACPAPIA.IDGNLJPNCFD offset mismatch");
static_assert(offsetof(NLPLDFJCMFK__CPNJACPAPIA, BNGDECGNLJF) == 0x8, "NLPLDFJCMFK__CPNJACPAPIA.BNGDECGNLJF offset mismatch");
static_assert(offsetof(NLPLDFJCMFK__CPNJACPAPIA, CDODAEHAFEN) == 0xC, "NLPLDFJCMFK__CPNJACPAPIA.CDODAEHAFEN offset mismatch");
UNITYSDK_DIAG_POP
