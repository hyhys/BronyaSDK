#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGameShare_A31700/lm/LMIOHCMPBJB.h"

#define FOFNMPIEAGK_CTOR_OFFSET UNITYSDK_OFFSET(0x1E5EA980)
#define FOFNMPIEAGK_IMBNGHDBDLJ_OFFSET UNITYSDK_OFFSET(0x1E5EAA40)

namespace offsets {
struct FOFNMPIEAGK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 39016u;
    static constexpr ::std::size_t kSize = 0x38u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CHJLIMFAGPJ = 0x20u;
    static constexpr ::std::size_t kField_KKFCJOJLGCO = 0x28u;
    static constexpr ::std::size_t kField_HDHPNOOMAGE = 0x30u;
    static constexpr ::std::size_t kField_DCBJLCHENHJ = 0x34u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E5EA980u;
    static constexpr ::std::uintptr_t kRva_IMBNGHDBDLJ = 0x1E5EAA40u;
    static constexpr int kSlot_IMBNGHDBDLJ = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FOFNMPIEAGK_TypeDefinitionIndex = 39016u;
#pragma pack(push, 1)
class FOFNMPIEAGK : public ::LMIOHCMPBJB {
public:
    ::Il2CppList<::IFBFJDCECML*>* CHJLIMFAGPJ; // 0x20
    ::IFBFJDCECML* KKFCJOJLGCO; // 0x28
    ::System::UInt32 HDHPNOOMAGE; // 0x30
    ::System::UInt32 DCBJLCHENHJ; // 0x34
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E5EA980u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::IFBFJDCECML* a1, ::PBGNKMMDBGD* a2, ::System::UInt32 a3, ::System::UInt32 a4, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFNMPIEAGK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::IFBFJDCECML*, ::PBGNKMMDBGD*, ::System::UInt32, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFNMPIEAGK_CTOR_OFFSET);
        sdk_fn(this, a1, a2, a3, a4, sdk_method_info);
    }
    using Fn_IMBNGHDBDLJ = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_IMBNGHDBDLJ { static constexpr ::std::uintptr_t rva = 0x1E5EAA40u; static constexpr int slot = 4; static constexpr ::std::string_view name = "IMBNGHDBDLJ"; using Fn = Fn_IMBNGHDBDLJ; };
    ::Il2CppObject* IMBNGHDBDLJ(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FOFNMPIEAGK_IMBNGHDBDLJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FOFNMPIEAGK_IMBNGHDBDLJ_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_IMBNGHDBDLJ() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FOFNMPIEAGK) == 0x38, "FOFNMPIEAGK size mismatch");
static_assert(offsetof(FOFNMPIEAGK, CHJLIMFAGPJ) == 0x20, "FOFNMPIEAGK.CHJLIMFAGPJ offset mismatch");
static_assert(offsetof(FOFNMPIEAGK, KKFCJOJLGCO) == 0x28, "FOFNMPIEAGK.KKFCJOJLGCO offset mismatch");
static_assert(offsetof(FOFNMPIEAGK, HDHPNOOMAGE) == 0x30, "FOFNMPIEAGK.HDHPNOOMAGE offset mismatch");
static_assert(offsetof(FOFNMPIEAGK, DCBJLCHENHJ) == 0x34, "FOFNMPIEAGK.DCBJLCHENHJ offset mismatch");
UNITYSDK_DIAG_POP
