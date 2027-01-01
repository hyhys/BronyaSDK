#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Client_LittleGame_CCD01D/hg/HGBCMFANCOE.h"

#define AFCOJABCFKO_CTOR_OFFSET UNITYSDK_OFFSET(0x1E83ECB0)
#define AFCOJABCFKO_CLEAR_OFFSET UNITYSDK_OFFSET(0x1E83EAE0)

namespace offsets {
struct AFCOJABCFKO_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 45084u;
    static constexpr ::std::size_t kSize = 0xA70u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_NNANJMDMAOC = 0x10u;
    static constexpr ::std::size_t kField_FKIBGPJNCIJ = 0xA68u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E83ECB0u;
    static constexpr ::std::uintptr_t kRva_Clear = 0x1E83EAE0u;
    static constexpr int kSlot_Clear = 4;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AFCOJABCFKO_TypeDefinitionIndex = 45084u;
#pragma pack(push, 1)
class AFCOJABCFKO : public ::Il2CppObject {
public:
    ::HGBCMFANCOE NNANJMDMAOC; // 0x10
    ::HFCPGANBGMI* FKIBGPJNCIJ; // 0xA68
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E83ECB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFCOJABCFKO_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFCOJABCFKO_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Clear = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Clear { static constexpr ::std::uintptr_t rva = 0x1E83EAE0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Clear"; using Fn = Fn_Clear; };
    ::System::Void Clear(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AFCOJABCFKO_CLEAR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AFCOJABCFKO_CLEAR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Clear() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AFCOJABCFKO) == 0xA70, "AFCOJABCFKO size mismatch");
static_assert(offsetof(AFCOJABCFKO, NNANJMDMAOC) == 0x10, "AFCOJABCFKO.NNANJMDMAOC offset mismatch");
static_assert(offsetof(AFCOJABCFKO, FKIBGPJNCIJ) == 0xA68, "AFCOJABCFKO.FKIBGPJNCIJ offset mismatch");
UNITYSDK_DIAG_POP
