#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OJDAILDLEOE_CCTOR_OFFSET UNITYSDK_OFFSET(0xCF9A320)
#define OJDAILDLEOE_NHKPAGBBPMD_OFFSET UNITYSDK_OFFSET(0xCF99860)
#define OJDAILDLEOE_JHFOPOHKPFO_OFFSET UNITYSDK_OFFSET(0xCF99B70)
#define OJDAILDLEOE_CLPJBFIGCGP_OFFSET UNITYSDK_OFFSET(0xCF99E10)
#define OJDAILDLEOE_PDGGDANFDNN_OFFSET UNITYSDK_OFFSET(0xCF9A050)
#define OJDAILDLEOE_HFMHIJEDBEH_OFFSET UNITYSDK_OFFSET(0xCF99CF0)
#define OJDAILDLEOE_JMGHOBDEPNL_OFFSET UNITYSDK_OFFSET(0xCF9A2C0)

namespace offsets {
struct OJDAILDLEOE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77245u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_LOKGFJAEEOE = 0x69490u;
    static constexpr ::std::uint32_t kStatic_JMCIEONHDFF = 0x69498u;
    static constexpr ::std::uint32_t kStatic_HEBLLDLKNNO = 0x694A0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xCF9A320u;
    static constexpr ::std::uintptr_t kRva_NHKPAGBBPMD = 0xCF99860u;
    static constexpr ::std::uintptr_t kRva_JHFOPOHKPFO = 0xCF99B70u;
    static constexpr ::std::uintptr_t kRva_CLPJBFIGCGP = 0xCF99E10u;
    static constexpr ::std::uintptr_t kRva_PDGGDANFDNN = 0xCF9A050u;
    static constexpr ::std::uintptr_t kRva_HFMHIJEDBEH = 0xCF99CF0u;
    static constexpr ::std::uintptr_t kRva_JMGHOBDEPNL = 0xCF9A2C0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OJDAILDLEOE_TypeDefinitionIndex = 77245u;
#pragma pack(push, 1)
class OJDAILDLEOE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_LOKGFJAEEOE() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(OJDAILDLEOE_TypeDefinitionIndex, 0x69490u));
    }
    [[nodiscard]] static ::Il2CppArray<::System::Byte>** StaticGet_JMCIEONHDFF() noexcept {
        return reinterpret_cast<::Il2CppArray<::System::Byte>**>(::Il2CppClass::GetStaticFieldFromIndex(OJDAILDLEOE_TypeDefinitionIndex, 0x69498u));
    }
    [[nodiscard]] static ::Il2CppList<::System::Int32>** StaticGet_HEBLLDLKNNO() noexcept {
        return reinterpret_cast<::Il2CppList<::System::Int32>**>(::Il2CppClass::GetStaticFieldFromIndex(OJDAILDLEOE_TypeDefinitionIndex, 0x694A0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xCF9A320u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAILDLEOE_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAILDLEOE_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_NHKPAGBBPMD = ::System::Boolean (*)(::UnityEngine::Transform*, ::Il2CppList<::UnityEngine::Transform*>*, ::System::UInt64*, ::System::String**, const ::MethodInfo*);
    struct Hook_NHKPAGBBPMD { static constexpr ::std::uintptr_t rva = 0xCF99860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHKPAGBBPMD"; using Fn = Fn_NHKPAGBBPMD; };
    static ::System::Boolean NHKPAGBBPMD(::UnityEngine::Transform* a1, ::Il2CppList<::UnityEngine::Transform*>* a2, ::System::UInt64* a3, ::System::String** a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAILDLEOE_NHKPAGBBPMD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::UnityEngine::Transform*, ::Il2CppList<::UnityEngine::Transform*>*, ::System::UInt64*, ::System::String**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAILDLEOE_NHKPAGBBPMD_OFFSET);
        return sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_JHFOPOHKPFO = ::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, ::Il2CppList<::UnityEngine::Transform*>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*);
    struct Hook_JHFOPOHKPFO { static constexpr ::std::uintptr_t rva = 0xCF99B70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JHFOPOHKPFO"; using Fn = Fn_JHFOPOHKPFO; };
    static ::System::Void JHFOPOHKPFO(::UnityEngine::Transform* a1, ::System::Int32 a2, ::Il2CppList<::UnityEngine::Transform*>* a3, ::Il2CppList<::System::Int32>* a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAILDLEOE_JHFOPOHKPFO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::UnityEngine::Transform*, ::System::Int32, ::Il2CppList<::UnityEngine::Transform*>*, ::Il2CppList<::System::Int32>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAILDLEOE_JHFOPOHKPFO_OFFSET);
        sdk_fn(a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_CLPJBFIGCGP = ::System::Void (*)(::System::UInt64*, ::System::Int32, const ::MethodInfo*);
    struct Hook_CLPJBFIGCGP { static constexpr ::std::uintptr_t rva = 0xCF99E10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CLPJBFIGCGP"; using Fn = Fn_CLPJBFIGCGP; };
    static ::System::Void CLPJBFIGCGP(::System::UInt64* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAILDLEOE_CLPJBFIGCGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAILDLEOE_CLPJBFIGCGP_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_PDGGDANFDNN = ::System::Void (*)(::System::UInt64*, ::System::String*, const ::MethodInfo*);
    struct Hook_PDGGDANFDNN { static constexpr ::std::uintptr_t rva = 0xCF9A050u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDGGDANFDNN"; using Fn = Fn_PDGGDANFDNN; };
    static ::System::Void PDGGDANFDNN(::System::UInt64* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAILDLEOE_PDGGDANFDNN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAILDLEOE_PDGGDANFDNN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_HFMHIJEDBEH = ::System::Void (*)(::System::UInt64*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_HFMHIJEDBEH { static constexpr ::std::uintptr_t rva = 0xCF99CF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFMHIJEDBEH"; using Fn = Fn_HFMHIJEDBEH; };
    static ::System::Void HFMHIJEDBEH(::System::UInt64* a1, ::Il2CppArray<::System::Byte>* a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAILDLEOE_HFMHIJEDBEH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAILDLEOE_HFMHIJEDBEH_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_JMGHOBDEPNL = ::System::Void (*)(::System::UInt64*, ::System::Byte, const ::MethodInfo*);
    struct Hook_JMGHOBDEPNL { static constexpr ::std::uintptr_t rva = 0xCF9A2C0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JMGHOBDEPNL"; using Fn = Fn_JMGHOBDEPNL; };
    static ::System::Void JMGHOBDEPNL(::System::UInt64* a1, ::System::Byte a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OJDAILDLEOE_JMGHOBDEPNL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::UInt64*, ::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OJDAILDLEOE_JMGHOBDEPNL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OJDAILDLEOE) == 0x10, "OJDAILDLEOE size mismatch");
UNITYSDK_DIAG_POP
