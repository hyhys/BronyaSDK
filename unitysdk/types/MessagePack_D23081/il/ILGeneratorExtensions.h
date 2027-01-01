#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOC_OFFSET UNITYSDK_OFFSET(0x1DB4C490)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOC_OFFSET_2 UNITYSDK_OFFSET(0x1DB2B560)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITSTLOC_OFFSET UNITYSDK_OFFSET(0x1DB4C7F0)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITSTLOC_OFFSET_2 UNITYSDK_OFFSET(0x1DB29D10)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOCA_OFFSET UNITYSDK_OFFSET(0x1DB4CB50)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOCA_OFFSET_2 UNITYSDK_OFFSET(0x1DB29AB0)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITTRUE_OFFSET UNITYSDK_OFFSET(0x1DB3F290)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITBOOLEAN_OFFSET UNITYSDK_OFFSET(0x1DB4CD10)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDC_I4_OFFSET UNITYSDK_OFFSET(0x1DB3E820)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITBOXORDONOTHING_OFFSET UNITYSDK_OFFSET(0x1DB3F2A0)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDARG_OFFSET UNITYSDK_OFFSET(0x1DB27800)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLOADTHIS_OFFSET UNITYSDK_OFFSET(0x1DB3C310)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDARGA_OFFSET UNITYSDK_OFFSET(0x1DB27650)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITCALL_OFFSET UNITYSDK_OFFSET(0x1DB29AD0)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDFLD_OFFSET UNITYSDK_OFFSET(0x1DB49D10)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDSFLD_OFFSET UNITYSDK_OFFSET(0x1DB3F140)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITULONG_OFFSET UNITYSDK_OFFSET(0x1DB2B580)
#define MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITINCREMENTFOR_OFFSET UNITYSDK_OFFSET(0x1DB44020)

namespace MessagePack::Internal {
namespace offsets {
struct ILGeneratorExtensions_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 7320u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_EmitLdloc = 0x1DB4C490u;
    static constexpr ::std::uintptr_t kRva_EmitLdloc_2 = 0x1DB2B560u;
    static constexpr ::std::uintptr_t kRva_EmitStloc = 0x1DB4C7F0u;
    static constexpr ::std::uintptr_t kRva_EmitStloc_2 = 0x1DB29D10u;
    static constexpr ::std::uintptr_t kRva_EmitLdloca = 0x1DB4CB50u;
    static constexpr ::std::uintptr_t kRva_EmitLdloca_2 = 0x1DB29AB0u;
    static constexpr ::std::uintptr_t kRva_EmitTrue = 0x1DB3F290u;
    static constexpr ::std::uintptr_t kRva_EmitBoolean = 0x1DB4CD10u;
    static constexpr ::std::uintptr_t kRva_EmitLdc_I4 = 0x1DB3E820u;
    static constexpr ::std::uintptr_t kRva_EmitBoxOrDoNothing = 0x1DB3F2A0u;
    static constexpr ::std::uintptr_t kRva_EmitLdarg = 0x1DB27800u;
    static constexpr ::std::uintptr_t kRva_EmitLoadThis = 0x1DB3C310u;
    static constexpr ::std::uintptr_t kRva_EmitLdarga = 0x1DB27650u;
    static constexpr ::std::uintptr_t kRva_EmitCall = 0x1DB29AD0u;
    static constexpr ::std::uintptr_t kRva_EmitLdfld = 0x1DB49D10u;
    static constexpr ::std::uintptr_t kRva_EmitLdsfld = 0x1DB3F140u;
    static constexpr ::std::uintptr_t kRva_EmitULong = 0x1DB2B580u;
    static constexpr ::std::uintptr_t kRva_EmitIncrementFor = 0x1DB44020u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ILGeneratorExtensions_TypeDefinitionIndex = 7320u;
#pragma pack(push, 1)
class ILGeneratorExtensions : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_EmitLdloc = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitLdloc { static constexpr ::std::uintptr_t rva = 0x1DB4C490u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLdloc"; using Fn = Fn_EmitLdloc; };
    static ::System::Void EmitLdloc(::System::Reflection::Emit::ILGenerator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitLdloc_2 = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_EmitLdloc_2 { static constexpr ::std::uintptr_t rva = 0x1DB2B560u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLdloc"; using Fn = Fn_EmitLdloc_2; };
    static ::System::Void EmitLdloc_2(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::Emit::LocalBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOC_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitStloc = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitStloc { static constexpr ::std::uintptr_t rva = 0x1DB4C7F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitStloc"; using Fn = Fn_EmitStloc; };
    static ::System::Void EmitStloc(::System::Reflection::Emit::ILGenerator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITSTLOC_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITSTLOC_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitStloc_2 = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_EmitStloc_2 { static constexpr ::std::uintptr_t rva = 0x1DB29D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitStloc"; using Fn = Fn_EmitStloc_2; };
    static ::System::Void EmitStloc_2(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::Emit::LocalBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITSTLOC_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITSTLOC_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitLdloca = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitLdloca { static constexpr ::std::uintptr_t rva = 0x1DB4CB50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLdloca"; using Fn = Fn_EmitLdloca; };
    static ::System::Void EmitLdloca(::System::Reflection::Emit::ILGenerator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOCA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOCA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitLdloca_2 = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*);
    struct Hook_EmitLdloca_2 { static constexpr ::std::uintptr_t rva = 0x1DB29AB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLdloca"; using Fn = Fn_EmitLdloca_2; };
    static ::System::Void EmitLdloca_2(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::Emit::LocalBuilder* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOCA_OFFSET_2 == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDLOCA_OFFSET_2);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitTrue = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*);
    struct Hook_EmitTrue { static constexpr ::std::uintptr_t rva = 0x1DB3F290u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitTrue"; using Fn = Fn_EmitTrue; };
    static ::System::Void EmitTrue(::System::Reflection::Emit::ILGenerator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITTRUE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITTRUE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EmitBoolean = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_EmitBoolean { static constexpr ::std::uintptr_t rva = 0x1DB4CD10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitBoolean"; using Fn = Fn_EmitBoolean; };
    static ::System::Void EmitBoolean(::System::Reflection::Emit::ILGenerator* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITBOOLEAN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITBOOLEAN_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitLdc_I4 = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitLdc_I4 { static constexpr ::std::uintptr_t rva = 0x1DB3E820u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLdc_I4"; using Fn = Fn_EmitLdc_I4; };
    static ::System::Void EmitLdc_I4(::System::Reflection::Emit::ILGenerator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDC_I4_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDC_I4_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitBoxOrDoNothing = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Type*, const ::MethodInfo*);
    struct Hook_EmitBoxOrDoNothing { static constexpr ::std::uintptr_t rva = 0x1DB3F2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitBoxOrDoNothing"; using Fn = Fn_EmitBoxOrDoNothing; };
    static ::System::Void EmitBoxOrDoNothing(::System::Reflection::Emit::ILGenerator* a1, ::System::Type* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITBOXORDONOTHING_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Type*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITBOXORDONOTHING_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitLdarg = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitLdarg { static constexpr ::std::uintptr_t rva = 0x1DB27800u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLdarg"; using Fn = Fn_EmitLdarg; };
    static ::System::Void EmitLdarg(::System::Reflection::Emit::ILGenerator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDARG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDARG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitLoadThis = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*);
    struct Hook_EmitLoadThis { static constexpr ::std::uintptr_t rva = 0x1DB3C310u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLoadThis"; using Fn = Fn_EmitLoadThis; };
    static ::System::Void EmitLoadThis(::System::Reflection::Emit::ILGenerator* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLOADTHIS_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLOADTHIS_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
    using Fn_EmitLdarga = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*);
    struct Hook_EmitLdarga { static constexpr ::std::uintptr_t rva = 0x1DB27650u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLdarga"; using Fn = Fn_EmitLdarga; };
    static ::System::Void EmitLdarga(::System::Reflection::Emit::ILGenerator* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDARGA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDARGA_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitCall = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*);
    struct Hook_EmitCall { static constexpr ::std::uintptr_t rva = 0x1DB29AD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitCall"; using Fn = Fn_EmitCall; };
    static ::System::Void EmitCall(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::MethodInfo_* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITCALL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::MethodInfo_*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITCALL_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitLdfld = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_EmitLdfld { static constexpr ::std::uintptr_t rva = 0x1DB49D10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLdfld"; using Fn = Fn_EmitLdfld; };
    static ::System::Void EmitLdfld(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::FieldInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDFLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDFLD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitLdsfld = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::FieldInfo*, const ::MethodInfo*);
    struct Hook_EmitLdsfld { static constexpr ::std::uintptr_t rva = 0x1DB3F140u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitLdsfld"; using Fn = Fn_EmitLdsfld; };
    static ::System::Void EmitLdsfld(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::FieldInfo* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDSFLD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::FieldInfo*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITLDSFLD_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitULong = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::UInt64, const ::MethodInfo*);
    struct Hook_EmitULong { static constexpr ::std::uintptr_t rva = 0x1DB2B580u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitULong"; using Fn = Fn_EmitULong; };
    static ::System::Void EmitULong(::System::Reflection::Emit::ILGenerator* a1, ::System::UInt64 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITULONG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::UInt64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITULONG_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_EmitIncrementFor = ::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EmitIncrementFor { static constexpr ::std::uintptr_t rva = 0x1DB44020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EmitIncrementFor"; using Fn = Fn_EmitIncrementFor; };
    static ::System::Void EmitIncrementFor(::System::Reflection::Emit::ILGenerator* a1, ::System::Reflection::Emit::LocalBuilder* a2, ::Il2CppObject* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITINCREMENTFOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::Reflection::Emit::ILGenerator*, ::System::Reflection::Emit::LocalBuilder*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MESSAGEPACK_INTERNAL_ILGENERATOREXTENSIONS_EMITINCREMENTFOR_OFFSET);
        sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ILGeneratorExtensions) == 0x10, "ILGeneratorExtensions size mismatch");
UNITYSDK_DIAG_POP
} // namespace MessagePack::Internal
