#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NLJJDELDLMK_BINIHENIJKE_OFFSET UNITYSDK_OFFSET(0x1E538400)
#define NLJJDELDLMK_GMKKLAKHJBD_OFFSET UNITYSDK_OFFSET(0x1E538460)

namespace offsets {
struct NLJJDELDLMK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 43271u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_BINIHENIJKE = 0x1E538400u;
    static constexpr ::std::uintptr_t kRva_GMKKLAKHJBD = 0x1E538460u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NLJJDELDLMK_TypeDefinitionIndex = 43271u;
#pragma pack(push, 1)
class NLJJDELDLMK : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_BINIHENIJKE = ::Il2CppObject* (*)(::RPG::Client::MechCraft::MechCraftConditionType, const ::MethodInfo*);
    struct Hook_BINIHENIJKE { static constexpr ::std::uintptr_t rva = 0x1E538400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BINIHENIJKE"; using Fn = Fn_BINIHENIJKE; };
    static ::Il2CppObject* BINIHENIJKE(::RPG::Client::MechCraft::MechCraftConditionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJJDELDLMK_BINIHENIJKE_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::MechCraft::MechCraftConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJJDELDLMK_BINIHENIJKE_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_GMKKLAKHJBD = ::Il2CppObject* (*)(::RPG::Client::MechCraft::MechCraftConditionType, const ::MethodInfo*);
    struct Hook_GMKKLAKHJBD { static constexpr ::std::uintptr_t rva = 0x1E538460u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GMKKLAKHJBD"; using Fn = Fn_GMKKLAKHJBD; };
    static ::Il2CppObject* GMKKLAKHJBD(::RPG::Client::MechCraft::MechCraftConditionType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NLJJDELDLMK_GMKKLAKHJBD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::MechCraft::MechCraftConditionType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NLJJDELDLMK_GMKKLAKHJBD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NLJJDELDLMK) == 0x10, "NLJJDELDLMK size mismatch");
UNITYSDK_DIAG_POP
