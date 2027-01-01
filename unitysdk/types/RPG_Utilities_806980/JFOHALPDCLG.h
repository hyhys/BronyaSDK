#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JFOHALPDCLG_CTOR_OFFSET UNITYSDK_OFFSET(0x20DB1050)
#define JFOHALPDCLG_EDGMCHKCECD_OFFSET UNITYSDK_OFFSET(0x20DB0FD0)
#define JFOHALPDCLG_FFIAJHKGFLL_OFFSET UNITYSDK_OFFSET(0x20DB1010)

namespace offsets {
struct JFOHALPDCLG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36949u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DB1050u;
    static constexpr ::std::uintptr_t kRva_EDGMCHKCECD = 0x20DB0FD0u;
    static constexpr ::std::uintptr_t kRva_FFIAJHKGFLL = 0x20DB1010u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JFOHALPDCLG_TypeDefinitionIndex = 36949u;
#pragma pack(push, 1)
class JFOHALPDCLG : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DB1050u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOHALPDCLG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOHALPDCLG_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_EDGMCHKCECD = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_EDGMCHKCECD { static constexpr ::std::uintptr_t rva = 0x20DB0FD0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EDGMCHKCECD"; using Fn = Fn_EDGMCHKCECD; };
    ::System::Boolean EDGMCHKCECD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOHALPDCLG_EDGMCHKCECD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOHALPDCLG_EDGMCHKCECD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_FFIAJHKGFLL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_FFIAJHKGFLL { static constexpr ::std::uintptr_t rva = 0x20DB1010u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FFIAJHKGFLL"; using Fn = Fn_FFIAJHKGFLL; };
    ::System::Boolean FFIAJHKGFLL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JFOHALPDCLG_FFIAJHKGFLL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JFOHALPDCLG_FFIAJHKGFLL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JFOHALPDCLG) == 0x10, "JFOHALPDCLG size mismatch");
UNITYSDK_DIAG_POP
