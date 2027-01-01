#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/ta/TAMonoBase.h"

#define RPG_CLIENT_TEMPLATEMONOBASE_CTOR_OFFSET UNITYSDK_OFFSET(0xF6ACD70)

namespace RPG::Client {
namespace offsets {
struct TemplateMonoBase_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 73972u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ExampleProperty = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xF6ACD70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t TemplateMonoBase_TypeDefinitionIndex = 73972u;
#pragma pack(push, 1)
class TemplateMonoBase : public ::RPG::Client::TAMonoBase {
public:
    ::System::Int32 ExampleProperty; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xF6ACD70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_CLIENT_TEMPLATEMONOBASE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_CLIENT_TEMPLATEMONOBASE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(TemplateMonoBase) == 0x20, "TemplateMonoBase size mismatch");
static_assert(offsetof(TemplateMonoBase, ExampleProperty) == 0x18, "TemplateMonoBase.ExampleProperty offset mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG::Client
