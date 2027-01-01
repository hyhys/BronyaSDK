#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define RPG_MEMGRAPHTAKER_CTOR_OFFSET UNITYSDK_OFFSET(0x20D37D70)
#define RPG_MEMGRAPHTAKER_TAKE_OFFSET UNITYSDK_OFFSET(0x20D37CC0)

namespace RPG {
namespace offsets {
struct MemGraphTaker_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36834u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20D37D70u;
    static constexpr ::std::uintptr_t kRva_Take = 0x20D37CC0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MemGraphTaker_TypeDefinitionIndex = 36834u;
#pragma pack(push, 1)
class MemGraphTaker : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20D37D70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MEMGRAPHTAKER_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MEMGRAPHTAKER_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Take = ::System::Void (*)(::System::String*, const ::MethodInfo*);
    struct Hook_Take { static constexpr ::std::uintptr_t rva = 0x20D37CC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "Take"; using Fn = Fn_Take; };
    static ::System::Void Take(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || RPG_MEMGRAPHTAKER_TAKE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + RPG_MEMGRAPHTAKER_TAKE_OFFSET);
        sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MemGraphTaker) == 0x10, "MemGraphTaker size mismatch");
UNITYSDK_DIAG_POP
} // namespace RPG
