#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/as/AssemblyPhase.h"

#define OIFNCDILIHL_CTOR_OFFSET UNITYSDK_OFFSET(0x1E9AA0E0)

namespace offsets {
struct OIFNCDILIHL_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45457u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JJJNPLOLJGE = 0x10u;
    static constexpr ::std::size_t kField_HCLJONMCANI = 0x18u;
    static constexpr ::std::size_t kField_PPOIJHJIMLL = 0x20u;
    static constexpr ::std::size_t kField_BGJMONEGGGO = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E9AA0E0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OIFNCDILIHL_TypeDefinitionIndex = 45457u;
#pragma pack(push, 1)
class OIFNCDILIHL : public ::Il2CppObject {
public:
    ::Il2CppList<::GDCBKFDNOCL*>* JJJNPLOLJGE; // 0x10
    ::Il2CppList<::RPG::GameCore::IngredientKind>* HCLJONMCANI; // 0x18
    ::RPG::Client::LittleGame::ComicDessert::AssemblyPhase PPOIJHJIMLL; // 0x20
    ::System::UInt32 BGJMONEGGGO; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E9AA0E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OIFNCDILIHL_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OIFNCDILIHL_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OIFNCDILIHL) == 0x28, "OIFNCDILIHL size mismatch");
static_assert(offsetof(OIFNCDILIHL, JJJNPLOLJGE) == 0x10, "OIFNCDILIHL.JJJNPLOLJGE offset mismatch");
static_assert(offsetof(OIFNCDILIHL, HCLJONMCANI) == 0x18, "OIFNCDILIHL.HCLJONMCANI offset mismatch");
static_assert(offsetof(OIFNCDILIHL, PPOIJHJIMLL) == 0x20, "OIFNCDILIHL.PPOIJHJIMLL offset mismatch");
static_assert(offsetof(OIFNCDILIHL, BGJMONEGGGO) == 0x24, "OIFNCDILIHL.BGJMONEGGGO offset mismatch");
UNITYSDK_DIAG_POP
