#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define PJPFMNKCHCN_CTOR_OFFSET UNITYSDK_OFFSET(0xD3E6DE0)
#define PJPFMNKCHCN_KIGIDKAFKEG_OFFSET UNITYSDK_OFFSET(0xD3E6D00)

namespace offsets {
struct PJPFMNKCHCN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 77778u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xD3E6DE0u;
    static constexpr ::std::uintptr_t kRva_KIGIDKAFKEG = 0xD3E6D00u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PJPFMNKCHCN_TypeDefinitionIndex = 77778u;
#pragma pack(push, 1)
class PJPFMNKCHCN : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xD3E6DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPFMNKCHCN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPFMNKCHCN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KIGIDKAFKEG = ::OCIECNDOAKF* (*)(::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*);
    struct Hook_KIGIDKAFKEG { static constexpr ::std::uintptr_t rva = 0xD3E6D00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KIGIDKAFKEG"; using Fn = Fn_KIGIDKAFKEG; };
    static ::OCIECNDOAKF* KIGIDKAFKEG(::RPG::GameCore::TextJoinConfigRow* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PJPFMNKCHCN_KIGIDKAFKEG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::OCIECNDOAKF* (*)(::RPG::GameCore::TextJoinConfigRow*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PJPFMNKCHCN_KIGIDKAFKEG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PJPFMNKCHCN) == 0x10, "PJPFMNKCHCN size mismatch");
UNITYSDK_DIAG_POP
