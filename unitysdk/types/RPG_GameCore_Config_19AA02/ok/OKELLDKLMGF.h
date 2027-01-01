#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define OKELLDKLMGF_CTOR_OFFSET UNITYSDK_OFFSET(0x1F32C620)
#define OKELLDKLMGF_OJNNBEJLDIJ_OFFSET UNITYSDK_OFFSET(0x1F32C530)

namespace offsets {
struct OKELLDKLMGF_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 15671u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DJOBNPIAEJP = 0x10u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1F32C620u;
    static constexpr ::std::uintptr_t kRva_OJNNBEJLDIJ = 0x1F32C530u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t OKELLDKLMGF_TypeDefinitionIndex = 15671u;
#pragma pack(push, 1)
class OKELLDKLMGF : public ::Il2CppObject {
public:
    ::Il2CppArray<::RPG::GameCore::StageMonsterRewardItem*>* DJOBNPIAEJP; // 0x10
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1F32C620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKELLDKLMGF_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKELLDKLMGF_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OJNNBEJLDIJ = ::System::Void (*)(::FCOEMCEDLNL*, ::OKELLDKLMGF**, const ::MethodInfo*);
    struct Hook_OJNNBEJLDIJ { static constexpr ::std::uintptr_t rva = 0x1F32C530u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OJNNBEJLDIJ"; using Fn = Fn_OJNNBEJLDIJ; };
    static ::System::Void OJNNBEJLDIJ(::FCOEMCEDLNL* a1, ::OKELLDKLMGF** a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || OKELLDKLMGF_OJNNBEJLDIJ_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(::FCOEMCEDLNL*, ::OKELLDKLMGF**, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + OKELLDKLMGF_OJNNBEJLDIJ_OFFSET);
        sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(OKELLDKLMGF) == 0x18, "OKELLDKLMGF size mismatch");
static_assert(offsetof(OKELLDKLMGF, DJOBNPIAEJP) == 0x10, "OKELLDKLMGF.DJOBNPIAEJP offset mismatch");
UNITYSDK_DIAG_POP
