#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define FLNNDOOCHNF_JIHDMDMDPHG_OFFSET UNITYSDK_OFFSET(0x172A4FF0)

namespace offsets {
struct FLNNDOOCHNF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81303u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_JIHDMDMDPHG = 0x172A4FF0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FLNNDOOCHNF_TypeDefinitionIndex = 81303u;
#pragma pack(push, 1)
class FLNNDOOCHNF : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_JIHDMDMDPHG = ::Il2CppObject* (*)(::IOGNBKGNPFD*, ::RPG::GameCore::LittleGameTargetMemoryType, ::System::String*, const ::MethodInfo*);
    struct Hook_JIHDMDMDPHG { static constexpr ::std::uintptr_t rva = 0x172A4FF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JIHDMDMDPHG"; using Fn = Fn_JIHDMDMDPHG; };
    static ::Il2CppObject* JIHDMDMDPHG(::IOGNBKGNPFD* a1, ::RPG::GameCore::LittleGameTargetMemoryType a2, ::System::String* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FLNNDOOCHNF_JIHDMDMDPHG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::IOGNBKGNPFD*, ::RPG::GameCore::LittleGameTargetMemoryType, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FLNNDOOCHNF_JIHDMDMDPHG_OFFSET);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FLNNDOOCHNF) == 0x10, "FLNNDOOCHNF size mismatch");
UNITYSDK_DIAG_POP
