#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GPBOLPFKPOA_CTOR_OFFSET UNITYSDK_OFFSET(0x1FE0AEF0)
#define GPBOLPFKPOA_CCTOR_OFFSET UNITYSDK_OFFSET(0x1FE0AF00)
#define GPBOLPFKPOA_GET_DEFAULT_OFFSET UNITYSDK_OFFSET(0x1FE0A8F0)
#define GPBOLPFKPOA_IEFDLJPDCPK_OFFSET UNITYSDK_OFFSET(0x1FE0A920)
#define GPBOLPFKPOA_ELEPDOMDAGA_OFFSET UNITYSDK_OFFSET(0x1FE0A980)
#define GPBOLPFKPOA_OFABCMGONMG_OFFSET UNITYSDK_OFFSET(0x1FE0AAD0)
#define GPBOLPFKPOA_NJDPOHCOEFF_OFFSET UNITYSDK_OFFSET(0x1FE0AC30)
#define GPBOLPFKPOA_OECIHKHGCFD_OFFSET UNITYSDK_OFFSET(0x1FE0AD90)

namespace offsets {
struct GPBOLPFKPOA_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 6470u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NJNICNCJGCL = 0x10u;
    static constexpr ::std::uint32_t kStatic_m_Default_k_u_BackingField = 0x25D80u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1FE0AEF0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x1FE0AF00u;
    static constexpr ::std::uintptr_t kRva_get_Default = 0x1FE0A8F0u;
    static constexpr ::std::uintptr_t kRva_IEFDLJPDCPK = 0x1FE0A920u;
    static constexpr ::std::uintptr_t kRva_ELEPDOMDAGA = 0x1FE0A980u;
    static constexpr ::std::uintptr_t kRva_OFABCMGONMG = 0x1FE0AAD0u;
    static constexpr ::std::uintptr_t kRva_NJDPOHCOEFF = 0x1FE0AC30u;
    static constexpr ::std::uintptr_t kRva_OECIHKHGCFD = 0x1FE0AD90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GPBOLPFKPOA_TypeDefinitionIndex = 6470u;
#pragma pack(push, 1)
class GPBOLPFKPOA : public ::Il2CppObject {
public:
    ::PDOFJAJHMNE* NJNICNCJGCL; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::GPBOLPFKPOA** StaticGet_m_Default_k_u_BackingField() noexcept {
        return reinterpret_cast<::GPBOLPFKPOA**>(::Il2CppClass::GetStaticFieldFromIndex(GPBOLPFKPOA_TypeDefinitionIndex, 0x25D80u));
    }
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1FE0AEF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPBOLPFKPOA_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPBOLPFKPOA_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x1FE0AF00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPBOLPFKPOA_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPBOLPFKPOA_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_get_Default = ::GPBOLPFKPOA* (*)(const ::MethodInfo*);
    struct Hook_get_Default { static constexpr ::std::uintptr_t rva = 0x1FE0A8F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_Default"; using Fn = Fn_get_Default; };
    static ::GPBOLPFKPOA* get_Default(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPBOLPFKPOA_GET_DEFAULT_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GPBOLPFKPOA* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPBOLPFKPOA_GET_DEFAULT_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_IEFDLJPDCPK = ::System::Void (*)(::PDOFJAJHMNE*, const ::MethodInfo*);
    struct Hook_IEFDLJPDCPK { static constexpr ::std::uintptr_t rva = 0x1FE0A920u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEFDLJPDCPK"; using Fn = Fn_IEFDLJPDCPK; };
    static ::System::Void IEFDLJPDCPK(::PDOFJAJHMNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPBOLPFKPOA_IEFDLJPDCPK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::PDOFJAJHMNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPBOLPFKPOA_IEFDLJPDCPK_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_ELEPDOMDAGA = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_ELEPDOMDAGA { static constexpr ::std::uintptr_t rva = 0x1FE0A980u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELEPDOMDAGA"; using Fn = Fn_ELEPDOMDAGA; };
    static ::System::Void ELEPDOMDAGA(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPBOLPFKPOA_ELEPDOMDAGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPBOLPFKPOA_ELEPDOMDAGA_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OFABCMGONMG = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_OFABCMGONMG { static constexpr ::std::uintptr_t rva = 0x1FE0AAD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OFABCMGONMG"; using Fn = Fn_OFABCMGONMG; };
    static ::System::Void OFABCMGONMG(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPBOLPFKPOA_OFABCMGONMG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPBOLPFKPOA_OFABCMGONMG_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_NJDPOHCOEFF = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NJDPOHCOEFF { static constexpr ::std::uintptr_t rva = 0x1FE0AC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NJDPOHCOEFF"; using Fn = Fn_NJDPOHCOEFF; };
    static ::System::Void NJDPOHCOEFF(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPBOLPFKPOA_NJDPOHCOEFF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPBOLPFKPOA_NJDPOHCOEFF_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_OECIHKHGCFD = ::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*);
    struct Hook_OECIHKHGCFD { static constexpr ::std::uintptr_t rva = 0x1FE0AD90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OECIHKHGCFD"; using Fn = Fn_OECIHKHGCFD; };
    static ::System::Void OECIHKHGCFD(::System::Boolean a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GPBOLPFKPOA_OECIHKHGCFD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Boolean, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GPBOLPFKPOA_OECIHKHGCFD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GPBOLPFKPOA) == 0x18, "GPBOLPFKPOA size mismatch");
static_assert(offsetof(GPBOLPFKPOA, NJNICNCJGCL) == 0x10, "GPBOLPFKPOA.NJNICNCJGCL offset mismatch");
UNITYSDK_DIAG_POP
