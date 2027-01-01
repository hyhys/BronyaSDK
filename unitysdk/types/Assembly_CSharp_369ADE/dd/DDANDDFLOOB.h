#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define DDANDDFLOOB_GBOHAFPLGNH_OFFSET UNITYSDK_OFFSET(0xF87AF70)

namespace offsets {
struct DDANDDFLOOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 81448u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_GBOHAFPLGNH = 0xF87AF70u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t DDANDDFLOOB_TypeDefinitionIndex = 81448u;
#pragma pack(push, 1)
class DDANDDFLOOB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_GBOHAFPLGNH = ::System::Int32 (*)(::Il2CppArray<::RPG::Client::LittleGame::ComicDessert::SlotState>*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_GBOHAFPLGNH { static constexpr ::std::uintptr_t rva = 0xF87AF70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GBOHAFPLGNH"; using Fn = Fn_GBOHAFPLGNH; };
    static ::System::Int32 GBOHAFPLGNH(::Il2CppArray<::RPG::Client::LittleGame::ComicDessert::SlotState>* a1, ::Il2CppObject* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || DDANDDFLOOB_GBOHAFPLGNH_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Il2CppArray<::RPG::Client::LittleGame::ComicDessert::SlotState>*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + DDANDDFLOOB_GBOHAFPLGNH_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(DDANDDFLOOB) == 0x10, "DDANDDFLOOB size mismatch");
UNITYSDK_DIAG_POP
