#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fh/FHKIKPOPLPJ.h"

#define EJMCIBIMKAG_CTOR_OFFSET UNITYSDK_OFFSET(0x16EF3590)
#define EJMCIBIMKAG_MGPLPPLEMPK_OFFSET UNITYSDK_OFFSET(0x16EF3440)

namespace offsets {
struct EJMCIBIMKAG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59676u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_MOGKHAKCONH = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16EF3590u;
    static constexpr ::std::uintptr_t kRva_MGPLPPLEMPK = 0x16EF3440u;
    static constexpr int kSlot_MGPLPPLEMPK = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EJMCIBIMKAG_TypeDefinitionIndex = 59676u;
#pragma pack(push, 1)
class EJMCIBIMKAG : public ::FHKIKPOPLPJ {
public:
    ::RPG::GameCore::AnchorInfo* MOGKHAKCONH; // 0x20
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16EF3590u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMCIBIMKAG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMCIBIMKAG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MGPLPPLEMPK = ::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*);
    struct Hook_MGPLPPLEMPK { static constexpr ::std::uintptr_t rva = 0x16EF3440u; static constexpr int slot = 4; static constexpr ::std::string_view name = "MGPLPPLEMPK"; using Fn = Fn_MGPLPPLEMPK; };
    ::System::Boolean MGPLPPLEMPK(::UnityEngine::Vector3* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EJMCIBIMKAG_MGPLPPLEMPK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::UnityEngine::Vector3*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EJMCIBIMKAG_MGPLPPLEMPK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Boolean CallVirtual_MGPLPPLEMPK(::UnityEngine::Vector3* a1) {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EJMCIBIMKAG) == 0x28, "EJMCIBIMKAG size mismatch");
static_assert(offsetof(EJMCIBIMKAG, MOGKHAKCONH) == 0x20, "EJMCIBIMKAG.MOGKHAKCONH offset mismatch");
UNITYSDK_DIAG_POP
