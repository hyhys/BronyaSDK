#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define ICPGCHAOAGC_KPOBDDBABJG_OFFSET UNITYSDK_OFFSET(0x17997870)
#define ICPGCHAOAGC_HKEPJLDBGIG_OFFSET UNITYSDK_OFFSET(0x17997A00)
#define ICPGCHAOAGC_COELGKCAONI_OFFSET UNITYSDK_OFFSET(0x17997AE0)
#define ICPGCHAOAGC_JPOCJFCHFNF_OFFSET UNITYSDK_OFFSET(0x17997AA0)

namespace offsets {
struct ICPGCHAOAGC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63057u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva_KPOBDDBABJG = 0x17997870u;
    static constexpr ::std::uintptr_t kRva_HKEPJLDBGIG = 0x17997A00u;
    static constexpr ::std::uintptr_t kRva_COELGKCAONI = 0x17997AE0u;
    static constexpr ::std::uintptr_t kRva_JPOCJFCHFNF = 0x17997AA0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t ICPGCHAOAGC_TypeDefinitionIndex = 63057u;
#pragma pack(push, 1)
class ICPGCHAOAGC : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn_KPOBDDBABJG = ::System::String* (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*);
    struct Hook_KPOBDDBABJG { static constexpr ::std::uintptr_t rva = 0x17997870u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPOBDDBABJG"; using Fn = Fn_KPOBDDBABJG; };
    static ::System::String* KPOBDDBABJG(::RPG::GameCore::LittleGameType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPGCHAOAGC_KPOBDDBABJG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPGCHAOAGC_KPOBDDBABJG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HKEPJLDBGIG = ::RPG::GameCore::LittleGameSandboxConfig* (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*);
    struct Hook_HKEPJLDBGIG { static constexpr ::std::uintptr_t rva = 0x17997A00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HKEPJLDBGIG"; using Fn = Fn_HKEPJLDBGIG; };
    static ::RPG::GameCore::LittleGameSandboxConfig* HKEPJLDBGIG(::RPG::GameCore::LittleGameType a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPGCHAOAGC_HKEPJLDBGIG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameSandboxConfig* (*)(::RPG::GameCore::LittleGameType, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPGCHAOAGC_HKEPJLDBGIG_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_COELGKCAONI = ::RPG::GameCore::LittleGameSandboxConfig* (*)(const ::MethodInfo*);
    struct Hook_COELGKCAONI { static constexpr ::std::uintptr_t rva = 0x17997AE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "COELGKCAONI"; using Fn = Fn_COELGKCAONI; };
    static ::RPG::GameCore::LittleGameSandboxConfig* COELGKCAONI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPGCHAOAGC_COELGKCAONI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::LittleGameSandboxConfig* (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPGCHAOAGC_COELGKCAONI_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_JPOCJFCHFNF = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_JPOCJFCHFNF { static constexpr ::std::uintptr_t rva = 0x17997AA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JPOCJFCHFNF"; using Fn = Fn_JPOCJFCHFNF; };
    static ::System::Void JPOCJFCHFNF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || ICPGCHAOAGC_JPOCJFCHFNF_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + ICPGCHAOAGC_JPOCJFCHFNF_OFFSET);
        sdk_fn(sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(ICPGCHAOAGC) == 0x10, "ICPGCHAOAGC size mismatch");
UNITYSDK_DIAG_POP
