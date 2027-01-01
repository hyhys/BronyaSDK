#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/op/OpCode.h"

#define IMLDJAENJDP_CCTOR_OFFSET UNITYSDK_OFFSET(0xBE960E0)
#define IMLDJAENJDP_FPFMHFIIMPI_OFFSET UNITYSDK_OFFSET(0xBE94A10)
#define IMLDJAENJDP_JADKBGKFBAC_OFFSET UNITYSDK_OFFSET(0xBE94BD0)
#define IMLDJAENJDP_MODAIPIEFEP_OFFSET UNITYSDK_OFFSET(0xBE94DB0)
#define IMLDJAENJDP_LFFJFEFHPHP_OFFSET UNITYSDK_OFFSET(0xBE950B0)
#define IMLDJAENJDP_JLDDHCKKADO_OFFSET UNITYSDK_OFFSET(0xBE95320)
#define IMLDJAENJDP_NKFPOCLGINE_OFFSET UNITYSDK_OFFSET(0xBE95640)
#define IMLDJAENJDP_INIHEILIDLA_OFFSET UNITYSDK_OFFSET(0xBE958B0)
#define IMLDJAENJDP_CJHMGBBFBOB_OFFSET UNITYSDK_OFFSET(0xBE95DB0)
#define IMLDJAENJDP_IFPHCPMHLLJ_OFFSET UNITYSDK_OFFSET(0xBE95D30)
#define IMLDJAENJDP_LDNOPMKGKGH_OFFSET UNITYSDK_OFFSET(0xBE95A40)
#define IMLDJAENJDP_FDEGLHPKKJL_OFFSET UNITYSDK_OFFSET(0xBE95CD0)
#define IMLDJAENJDP_FNLPIKFAPIJ_OFFSET UNITYSDK_OFFSET(0xBE95A90)

namespace offsets {
struct IMLDJAENJDP_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 57084u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_PJOGJOLKPLN = 0x77700u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xBE960E0u;
    static constexpr ::std::uintptr_t kRva_FPFMHFIIMPI = 0xBE94A10u;
    static constexpr ::std::uintptr_t kRva_JADKBGKFBAC = 0xBE94BD0u;
    static constexpr ::std::uintptr_t kRva_MODAIPIEFEP = 0xBE94DB0u;
    static constexpr ::std::uintptr_t kRva_LFFJFEFHPHP = 0xBE950B0u;
    static constexpr ::std::uintptr_t kRva_JLDDHCKKADO = 0xBE95320u;
    static constexpr ::std::uintptr_t kRva_NKFPOCLGINE = 0xBE95640u;
    static constexpr ::std::uintptr_t kRva_INIHEILIDLA = 0xBE958B0u;
    static constexpr ::std::uintptr_t kRva_CJHMGBBFBOB = 0xBE95DB0u;
    static constexpr ::std::uintptr_t kRva_IFPHCPMHLLJ = 0xBE95D30u;
    static constexpr ::std::uintptr_t kRva_LDNOPMKGKGH = 0xBE95A40u;
    static constexpr ::std::uintptr_t kRva_FDEGLHPKKJL = 0xBE95CD0u;
    static constexpr ::std::uintptr_t kRva_FNLPIKFAPIJ = 0xBE95A90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IMLDJAENJDP_TypeDefinitionIndex = 57084u;
#pragma pack(push, 1)
class IMLDJAENJDP : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppDictionary<::System::Type*, ::System::Boolean>** StaticGet_PJOGJOLKPLN() noexcept {
        return reinterpret_cast<::Il2CppDictionary<::System::Type*, ::System::Boolean>**>(::Il2CppClass::GetStaticFieldFromIndex(IMLDJAENJDP_TypeDefinitionIndex, 0x77700u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xBE960E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_FPFMHFIIMPI = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_FPFMHFIIMPI { static constexpr ::std::uintptr_t rva = 0xBE94A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FPFMHFIIMPI"; using Fn = Fn_FPFMHFIIMPI; };
    static ::System::Boolean FPFMHFIIMPI(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_FPFMHFIIMPI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_FPFMHFIIMPI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JADKBGKFBAC = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_JADKBGKFBAC { static constexpr ::std::uintptr_t rva = 0xBE94BD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JADKBGKFBAC"; using Fn = Fn_JADKBGKFBAC; };
    static ::System::Boolean JADKBGKFBAC(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_JADKBGKFBAC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_JADKBGKFBAC_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MODAIPIEFEP = ::System::Boolean (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_MODAIPIEFEP { static constexpr ::std::uintptr_t rva = 0xBE94DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MODAIPIEFEP"; using Fn = Fn_MODAIPIEFEP; };
    static ::System::Boolean MODAIPIEFEP(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_MODAIPIEFEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_MODAIPIEFEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LFFJFEFHPHP = ::System::Boolean (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_LFFJFEFHPHP { static constexpr ::std::uintptr_t rva = 0xBE950B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LFFJFEFHPHP"; using Fn = Fn_LFFJFEFHPHP; };
    static ::System::Boolean LFFJFEFHPHP(::System::Reflection::MethodInfo_* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_LFFJFEFHPHP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_LFFJFEFHPHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_JLDDHCKKADO = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Type*, const ::MethodInfo*);
    struct Hook_JLDDHCKKADO { static constexpr ::std::uintptr_t rva = 0xBE95320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JLDDHCKKADO"; using Fn = Fn_JLDDHCKKADO; };
    static ::System::Boolean JLDDHCKKADO(::Il2CppArray<::System::Byte>* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_JLDDHCKKADO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_JLDDHCKKADO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_NKFPOCLGINE = ::System::Reflection::FieldInfo* (*)(::System::Type*, const ::MethodInfo*);
    struct Hook_NKFPOCLGINE { static constexpr ::std::uintptr_t rva = 0xBE95640u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKFPOCLGINE"; using Fn = Fn_NKFPOCLGINE; };
    static ::System::Reflection::FieldInfo* NKFPOCLGINE(::System::Type* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_NKFPOCLGINE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::FieldInfo* (*)(::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_NKFPOCLGINE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_INIHEILIDLA = ::System::Reflection::Emit::OpCode (*)(::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*);
    struct Hook_INIHEILIDLA { static constexpr ::std::uintptr_t rva = 0xBE958B0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "INIHEILIDLA"; using Fn = Fn_INIHEILIDLA; };
    static ::System::Reflection::Emit::OpCode INIHEILIDLA(::Il2CppArray<::System::Byte>* a1, ::System::Int32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_INIHEILIDLA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::OpCode (*)(::Il2CppArray<::System::Byte>*, ::System::Int32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_INIHEILIDLA_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_CJHMGBBFBOB = ::System::Reflection::Emit::OpCode (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_CJHMGBBFBOB { static constexpr ::std::uintptr_t rva = 0xBE95DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHMGBBFBOB"; using Fn = Fn_CJHMGBBFBOB; };
    static ::System::Reflection::Emit::OpCode CJHMGBBFBOB(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_CJHMGBBFBOB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::OpCode (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_CJHMGBBFBOB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IFPHCPMHLLJ = ::System::Reflection::Emit::OpCode (*)(::System::Byte, const ::MethodInfo*);
    struct Hook_IFPHCPMHLLJ { static constexpr ::std::uintptr_t rva = 0xBE95D30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IFPHCPMHLLJ"; using Fn = Fn_IFPHCPMHLLJ; };
    static ::System::Reflection::Emit::OpCode IFPHCPMHLLJ(::System::Byte a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_IFPHCPMHLLJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Reflection::Emit::OpCode (*)(::System::Byte, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_IFPHCPMHLLJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LDNOPMKGKGH = ::System::Int32 (*)(::System::Reflection::Emit::OpCode, const ::MethodInfo*);
    struct Hook_LDNOPMKGKGH { static constexpr ::std::uintptr_t rva = 0xBE95A40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LDNOPMKGKGH"; using Fn = Fn_LDNOPMKGKGH; };
    static ::System::Int32 LDNOPMKGKGH(::System::Reflection::Emit::OpCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_LDNOPMKGKGH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::Emit::OpCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_LDNOPMKGKGH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FDEGLHPKKJL = ::System::Int32 (*)(::System::Reflection::Emit::OpCode, const ::MethodInfo*);
    struct Hook_FDEGLHPKKJL { static constexpr ::std::uintptr_t rva = 0xBE95CD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FDEGLHPKKJL"; using Fn = Fn_FDEGLHPKKJL; };
    static ::System::Int32 FDEGLHPKKJL(::System::Reflection::Emit::OpCode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_FDEGLHPKKJL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::Reflection::Emit::OpCode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_FDEGLHPKKJL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FNLPIKFAPIJ = ::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*);
    struct Hook_FNLPIKFAPIJ { static constexpr ::std::uintptr_t rva = 0xBE95A90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNLPIKFAPIJ"; using Fn = Fn_FNLPIKFAPIJ; };
    static ::System::Boolean FNLPIKFAPIJ(::Il2CppArray<::System::Byte>* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IMLDJAENJDP_FNLPIKFAPIJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppArray<::System::Byte>*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IMLDJAENJDP_FNLPIKFAPIJ_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IMLDJAENJDP) == 0x10, "IMLDJAENJDP size mismatch");
UNITYSDK_DIAG_POP
