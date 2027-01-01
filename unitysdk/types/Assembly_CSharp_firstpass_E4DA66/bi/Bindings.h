#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define SIMPLYGONRPG_NATIVE_BINDINGS_CTOR_OFFSET UNITYSDK_OFFSET(0xBA69050)
#define SIMPLYGONRPG_NATIVE_BINDINGS_RUNPIPELINE_OFFSET UNITYSDK_OFFSET(0xBA68DF0)
#define SIMPLYGONRPG_NATIVE_BINDINGS_REDUCE_OFFSET UNITYSDK_OFFSET(0xBA68ED0)
#define SIMPLYGONRPG_NATIVE_BINDINGS_REMESH_OFFSET UNITYSDK_OFFSET(0xBA68F90)

namespace SimplygonRPG::Native {
namespace offsets {
struct Bindings_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 47831u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA69050u;
    static constexpr ::std::uintptr_t kRva_RunPipeline = 0xBA68DF0u;
    static constexpr ::std::uintptr_t kRva_Reduce = 0xBA68ED0u;
    static constexpr ::std::uintptr_t kRva_Remesh = 0xBA68F90u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t Bindings_TypeDefinitionIndex = 47831u;
#pragma pack(push, 1)
class Bindings : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA69050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLYGONRPG_NATIVE_BINDINGS_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLYGONRPG_NATIVE_BINDINGS_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_RunPipeline = ::System::Int32 (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_RunPipeline { static constexpr ::std::uintptr_t rva = 0xBA68DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "RunPipeline"; using Fn = Fn_RunPipeline; };
    static ::System::Int32 RunPipeline(::System::String* a1, ::System::String* a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLYGONRPG_NATIVE_BINDINGS_RUNPIPELINE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLYGONRPG_NATIVE_BINDINGS_RUNPIPELINE_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_Reduce = ::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Reduce { static constexpr ::std::uintptr_t rva = 0xBA68ED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Reduce"; using Fn = Fn_Reduce; };
    static ::System::Int32 Reduce(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLYGONRPG_NATIVE_BINDINGS_REDUCE_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLYGONRPG_NATIVE_BINDINGS_REDUCE_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_Remesh = ::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*);
    struct Hook_Remesh { static constexpr ::std::uintptr_t rva = 0xBA68F90u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Remesh"; using Fn = Fn_Remesh; };
    static ::System::Int32 Remesh(::System::String* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || SIMPLYGONRPG_NATIVE_BINDINGS_REMESH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::System::String*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + SIMPLYGONRPG_NATIVE_BINDINGS_REMESH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(Bindings) == 0x10, "Bindings size mismatch");
UNITYSDK_DIAG_POP
} // namespace SimplygonRPG::Native
