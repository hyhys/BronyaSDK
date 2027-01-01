#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/cu/CustomPropMoveType.h"

#define BKAJCAADCOG_CTOR_OFFSET UNITYSDK_OFFSET(0x1E88AFA0)
#define BKAJCAADCOG_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E88AEF0)

namespace offsets {
struct BKAJCAADCOG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45187u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNANJMDMAOC = 0x10u;
    static constexpr ::std::size_t kField_GMPGDEINODK = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E88AFA0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E88AEF0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKAJCAADCOG_TypeDefinitionIndex = 45187u;
#pragma pack(push, 1)
class BKAJCAADCOG : public ::Il2CppObject {
public:
    ::NNDJBGAGHLD* NNANJMDMAOC; // 0x10
    ::RPG::Client::LittleGame::FiveDim::CustomPropMoveType GMPGDEINODK; // 0x18
    ::std::uint8_t _tail_pad_0x1C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E88AFA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAJCAADCOG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAJCAADCOG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E88AEF0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKAJCAADCOG_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKAJCAADCOG_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKAJCAADCOG) == 0x20, "BKAJCAADCOG size mismatch");
static_assert(offsetof(BKAJCAADCOG, NNANJMDMAOC) == 0x10, "BKAJCAADCOG.NNANJMDMAOC offset mismatch");
static_assert(offsetof(BKAJCAADCOG, GMPGDEINODK) == 0x18, "BKAJCAADCOG.GMPGDEINODK offset mismatch");
UNITYSDK_DIAG_POP
