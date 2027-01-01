#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BNNFEODFCLM_LGKNPOAEBBH_CTOR_OFFSET UNITYSDK_OFFSET(0xD131C00)
#define BNNFEODFCLM_LGKNPOAEBBH_BIKABOFADBP_OFFSET UNITYSDK_OFFSET(0xD131C10)
#define BNNFEODFCLM_LGKNPOAEBBH_OCKMGAJBOPJ_OFFSET UNITYSDK_OFFSET(0xD131D00)
#define BNNFEODFCLM_LGKNPOAEBBH_LBKEJAAPKMF_OFFSET UNITYSDK_OFFSET(0xD131F20)
#define BNNFEODFCLM_LGKNPOAEBBH_PDPIEAFNOFM_OFFSET UNITYSDK_OFFSET(0xD131D70)

namespace offsets {
struct BNNFEODFCLM__LGKNPOAEBBH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 67343u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OIMENGGLNFK = 0x10u;
    static constexpr ::std::size_t kField_EFIFPLOMMPJ = 0x18u;
    static constexpr ::std::size_t kField_ELBNJACJCDK = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD131C00u;
    static constexpr ::std::uintptr_t kRva_BIKABOFADBP = 0xD131C10u;
    static constexpr ::std::uintptr_t kRva_OCKMGAJBOPJ = 0xD131D00u;
    static constexpr ::std::uintptr_t kRva_LBKEJAAPKMF = 0xD131F20u;
    static constexpr ::std::uintptr_t kRva_PDPIEAFNOFM = 0xD131D70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BNNFEODFCLM__LGKNPOAEBBH_TypeDefinitionIndex = 67343u;
#pragma pack(push, 1)
class BNNFEODFCLM__LGKNPOAEBBH : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* OIMENGGLNFK; // 0x10
    ::System::Int32 EFIFPLOMMPJ; // 0x18
    ::System::Int32 ELBNJACJCDK; // 0x1C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD131C00u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_LGKNPOAEBBH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_LGKNPOAEBBH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_BIKABOFADBP = ::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BIKABOFADBP { static constexpr ::std::uintptr_t rva = 0xD131C10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BIKABOFADBP"; using Fn = Fn_BIKABOFADBP; };
    ::System::Int32 BIKABOFADBP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_LGKNPOAEBBH_BIKABOFADBP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_LGKNPOAEBBH_BIKABOFADBP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_OCKMGAJBOPJ = ::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_OCKMGAJBOPJ { static constexpr ::std::uintptr_t rva = 0xD131D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OCKMGAJBOPJ"; using Fn = Fn_OCKMGAJBOPJ; };
    ::System::Boolean OCKMGAJBOPJ(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_LGKNPOAEBBH_OCKMGAJBOPJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_LGKNPOAEBBH_OCKMGAJBOPJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_LBKEJAAPKMF = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LBKEJAAPKMF { static constexpr ::std::uintptr_t rva = 0xD131F20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBKEJAAPKMF"; using Fn = Fn_LBKEJAAPKMF; };
    ::System::Void LBKEJAAPKMF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_LGKNPOAEBBH_LBKEJAAPKMF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_LGKNPOAEBBH_LBKEJAAPKMF_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PDPIEAFNOFM = ::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_PDPIEAFNOFM { static constexpr ::std::uintptr_t rva = 0xD131D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDPIEAFNOFM"; using Fn = Fn_PDPIEAFNOFM; };
    ::System::Boolean PDPIEAFNOFM(::System::UInt32* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BNNFEODFCLM_LGKNPOAEBBH_PDPIEAFNOFM_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BNNFEODFCLM_LGKNPOAEBBH_PDPIEAFNOFM_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BNNFEODFCLM__LGKNPOAEBBH) == 0x20, "BNNFEODFCLM__LGKNPOAEBBH size mismatch");
static_assert(offsetof(BNNFEODFCLM__LGKNPOAEBBH, OIMENGGLNFK) == 0x10, "BNNFEODFCLM__LGKNPOAEBBH.OIMENGGLNFK offset mismatch");
static_assert(offsetof(BNNFEODFCLM__LGKNPOAEBBH, EFIFPLOMMPJ) == 0x18, "BNNFEODFCLM__LGKNPOAEBBH.EFIFPLOMMPJ offset mismatch");
static_assert(offsetof(BNNFEODFCLM__LGKNPOAEBBH, ELBNJACJCDK) == 0x1C, "BNNFEODFCLM__LGKNPOAEBBH.ELBNJACJCDK offset mismatch");
UNITYSDK_DIAG_POP
