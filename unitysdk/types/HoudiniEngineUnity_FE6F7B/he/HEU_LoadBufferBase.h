#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HOUDINIENGINEUNITY_HEU_LOADBUFFERBASE_CTOR_OFFSET UNITYSDK_OFFSET(0x1D8E9880)
#define HOUDINIENGINEUNITY_HEU_LOADBUFFERBASE_INITIALIZEBUFFER_OFFSET UNITYSDK_OFFSET(0x1D8E9860)

namespace HoudiniEngineUnity {
namespace offsets {
struct HEU_LoadBufferBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 42240u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField__generatedOutput = 0x10u;
    static constexpr ::std::size_t kField__name = 0x18u;
    static constexpr ::std::size_t kField__id = 0x20u;
    static constexpr ::std::size_t kField__bInstanced = 0x24u;
    static constexpr ::std::size_t kField__bInstancer = 0x25u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1D8E9880u;
    static constexpr ::std::uintptr_t kRva_InitializeBuffer = 0x1D8E9860u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEU_LoadBufferBase_TypeDefinitionIndex = 42240u;
#pragma pack(push, 1)
class HEU_LoadBufferBase : public ::Il2CppObject {
public:
    ::HoudiniEngineUnity::HEU_GeneratedOutput* _generatedOutput; // 0x10
    ::System::String* _name; // 0x18
    ::System::Int32 _id; // 0x20
    ::System::Boolean _bInstanced; // 0x24
    ::System::Boolean _bInstancer; // 0x25
    ::std::uint8_t _tail_pad_0x26[0x2];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1D8E9880u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOADBUFFERBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOADBUFFERBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_InitializeBuffer = ::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*);
    struct Hook_InitializeBuffer { static constexpr ::std::uintptr_t rva = 0x1D8E9860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "InitializeBuffer"; using Fn = Fn_InitializeBuffer; };
    ::System::Void InitializeBuffer(::System::Int32 a1, ::System::String* a2, ::System::Boolean a3, ::System::Boolean a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HOUDINIENGINEUNITY_HEU_LOADBUFFERBASE_INITIALIZEBUFFER_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, ::System::String*, ::System::Boolean, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HOUDINIENGINEUNITY_HEU_LOADBUFFERBASE_INITIALIZEBUFFER_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEU_LoadBufferBase) == 0x28, "HEU_LoadBufferBase size mismatch");
static_assert(offsetof(HEU_LoadBufferBase, _generatedOutput) == 0x10, "HEU_LoadBufferBase._generatedOutput offset mismatch");
static_assert(offsetof(HEU_LoadBufferBase, _name) == 0x18, "HEU_LoadBufferBase._name offset mismatch");
static_assert(offsetof(HEU_LoadBufferBase, _id) == 0x20, "HEU_LoadBufferBase._id offset mismatch");
static_assert(offsetof(HEU_LoadBufferBase, _bInstanced) == 0x24, "HEU_LoadBufferBase._bInstanced offset mismatch");
static_assert(offsetof(HEU_LoadBufferBase, _bInstancer) == 0x25, "HEU_LoadBufferBase._bInstancer offset mismatch");
UNITYSDK_DIAG_POP
} // namespace HoudiniEngineUnity
