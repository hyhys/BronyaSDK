#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PIPFNPKAMJL_JEPPIIOJJGL_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE5CF00)
#define PIPFNPKAMJL_JEPPIIOJJGL_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE5D8B0)
#define PIPFNPKAMJL_JEPPIIOJJGL_EIAGPHLDPGP_OFFSET UNITYSDK_OFFSET(0x1FE5D3D0)
#define PIPFNPKAMJL_JEPPIIOJJGL_PEFJPMNIOEC_OFFSET UNITYSDK_OFFSET(0x1FE5D730)
#define PIPFNPKAMJL_JEPPIIOJJGL_JJNFOPNOPBF_OFFSET UNITYSDK_OFFSET(0x1FE5D710)
#define PIPFNPKAMJL_JEPPIIOJJGL_CPMJGCJEINF_OFFSET UNITYSDK_OFFSET(0x1FE5CF50)
#define PIPFNPKAMJL_JEPPIIOJJGL_DEOEBPKJGAF_OFFSET UNITYSDK_OFFSET(0x1FE5D090)

namespace offsets {
struct PIPFNPKAMJL__JEPPIIOJJGL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45754u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_HEEDMBFGNCL = 0x10u;
    static constexpr ::std::size_t kField_LAPDCPGELLC = 0x18u;
    static constexpr ::std::uint32_t kStatic_JAMPBDCLPIA = 0xCFD0u;
    static constexpr ::std::uint32_t kStatic_AMPNIGHHBJK = 0xCFD4u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE5CF00u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE5D8B0u;
    static constexpr ::std::uintptr_t kRva_EIAGPHLDPGP = 0x1FE5D3D0u;
    static constexpr ::std::uintptr_t kRva_PEFJPMNIOEC = 0x1FE5D730u;
    static constexpr ::std::uintptr_t kRva_JJNFOPNOPBF = 0x1FE5D710u;
    static constexpr ::std::uintptr_t kRva_CPMJGCJEINF = 0x1FE5CF50u;
    static constexpr ::std::uintptr_t kRva_DEOEBPKJGAF = 0x1FE5D090u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PIPFNPKAMJL__JEPPIIOJJGL_TypeDefinitionIndex = 45754u;
#pragma pack(push, 1)
class PIPFNPKAMJL__JEPPIIOJJGL : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::UInt64>* HEEDMBFGNCL; // 0x10
    ::System::Int32 LAPDCPGELLC; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::System::Int32* StaticGet_JAMPBDCLPIA() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PIPFNPKAMJL__JEPPIIOJJGL_TypeDefinitionIndex, 0xCFD0u));
    }
    [[nodiscard]] static ::System::Int32* StaticGet_AMPNIGHHBJK() noexcept {
        return reinterpret_cast<::System::Int32*>(::Il2CppClass::GetStaticFieldFromIndex(PIPFNPKAMJL__JEPPIIOJJGL_TypeDefinitionIndex, 0xCFD4u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE5CF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPFNPKAMJL_JEPPIIOJJGL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPFNPKAMJL_JEPPIIOJJGL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE5D8B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPFNPKAMJL_JEPPIIOJJGL_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPFNPKAMJL_JEPPIIOJJGL_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_EIAGPHLDPGP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EIAGPHLDPGP { static constexpr ::std::uintptr_t rva = 0x1FE5D3D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIAGPHLDPGP"; using Fn = Fn_EIAGPHLDPGP; };
    ::System::Void EIAGPHLDPGP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPFNPKAMJL_JEPPIIOJJGL_EIAGPHLDPGP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPFNPKAMJL_JEPPIIOJJGL_EIAGPHLDPGP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PEFJPMNIOEC = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PEFJPMNIOEC { static constexpr ::std::uintptr_t rva = 0x1FE5D730u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PEFJPMNIOEC"; using Fn = Fn_PEFJPMNIOEC; };
    ::System::Void PEFJPMNIOEC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPFNPKAMJL_JEPPIIOJJGL_PEFJPMNIOEC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPFNPKAMJL_JEPPIIOJJGL_PEFJPMNIOEC_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JJNFOPNOPBF = ::System::UInt64 (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_JJNFOPNOPBF { static constexpr ::std::uintptr_t rva = 0x1FE5D710u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJNFOPNOPBF"; using Fn = Fn_JJNFOPNOPBF; };
    ::System::UInt64 JJNFOPNOPBF(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPFNPKAMJL_JEPPIIOJJGL_JJNFOPNOPBF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPFNPKAMJL_JEPPIIOJJGL_JJNFOPNOPBF_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPMJGCJEINF = ::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_CPMJGCJEINF { static constexpr ::std::uintptr_t rva = 0x1FE5CF50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPMJGCJEINF"; using Fn = Fn_CPMJGCJEINF; };
    ::System::Void CPMJGCJEINF(::System::UInt64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPFNPKAMJL_JEPPIIOJJGL_CPMJGCJEINF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPFNPKAMJL_JEPPIIOJJGL_CPMJGCJEINF_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEOEBPKJGAF = ::System::UInt64 (*)(void*, const ::MethodInfo*);
    struct Hook_DEOEBPKJGAF { static constexpr ::std::uintptr_t rva = 0x1FE5D090u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEOEBPKJGAF"; using Fn = Fn_DEOEBPKJGAF; };
    ::System::UInt64 DEOEBPKJGAF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PIPFNPKAMJL_JEPPIIOJJGL_DEOEBPKJGAF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PIPFNPKAMJL_JEPPIIOJJGL_DEOEBPKJGAF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PIPFNPKAMJL__JEPPIIOJJGL) == 0x20, "PIPFNPKAMJL__JEPPIIOJJGL size mismatch");
static_assert(offsetof(PIPFNPKAMJL__JEPPIIOJJGL, HEEDMBFGNCL) == 0x10, "PIPFNPKAMJL__JEPPIIOJJGL.HEEDMBFGNCL offset mismatch");
static_assert(offsetof(PIPFNPKAMJL__JEPPIIOJJGL, LAPDCPGELLC) == 0x18, "PIPFNPKAMJL__JEPPIIOJJGL.LAPDCPGELLC offset mismatch");
UNITYSDK_DIAG_POP
