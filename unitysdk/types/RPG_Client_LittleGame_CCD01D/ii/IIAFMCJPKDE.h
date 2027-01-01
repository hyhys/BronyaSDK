#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/fd/FDOEFAEOPNC.h"

#define IIAFMCJPKDE_CTOR_OFFSET UNITYSDK_OFFSET(0x1EBB2B60)
#define IIAFMCJPKDE_CLEAR_OFFSET UNITYSDK_OFFSET(0x1EBB2B00)

namespace offsets {
struct IIAFMCJPKDE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 44938u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_EABKOHGCHFP = 0x10u;
    static constexpr ::std::size_t kField_PBOCJBPJJOE = 0x18u;
    static constexpr ::std::size_t kField_NNANJMDMAOC = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1EBB2B60u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1EBB2B00u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t IIAFMCJPKDE_TypeDefinitionIndex = 44938u;
#pragma pack(push, 1)
class IIAFMCJPKDE : public ::Il2CppObject {
public:
    ::RPG::GameCore::LittleGameCustomVisibilityConfig* EABKOHGCHFP; // 0x10
    ::FDOEFAEOPNC PBOCJBPJJOE; // 0x18
    ::LGAJIAAJIJI* NNANJMDMAOC; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1EBB2B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAFMCJPKDE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAFMCJPKDE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1EBB2B00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || IIAFMCJPKDE_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + IIAFMCJPKDE_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(IIAFMCJPKDE) == 0x30, "IIAFMCJPKDE size mismatch");
static_assert(offsetof(IIAFMCJPKDE, EABKOHGCHFP) == 0x10, "IIAFMCJPKDE.EABKOHGCHFP offset mismatch");
static_assert(offsetof(IIAFMCJPKDE, PBOCJBPJJOE) == 0x18, "IIAFMCJPKDE.PBOCJBPJJOE offset mismatch");
static_assert(offsetof(IIAFMCJPKDE, NNANJMDMAOC) == 0x28, "IIAFMCJPKDE.NNANJMDMAOC offset mismatch");
UNITYSDK_DIAG_POP
