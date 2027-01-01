#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define KILOJFMKNAI_CTOR_OFFSET UNITYSDK_OFFSET(0x1E6D62D0)
#define KILOJFMKNAI_AIEHMLPBHCG_OFFSET UNITYSDK_OFFSET(0x1E6D62E0)
#define KILOJFMKNAI_FEADNMNABOL_OFFSET UNITYSDK_OFFSET(0x1E6D6320)
#define KILOJFMKNAI_MIFAOKMDILB_OFFSET UNITYSDK_OFFSET(0x1E6D6360)

namespace offsets {
struct KILOJFMKNAI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 38435u;
    static constexpr ::std::size_t kSize = 0x18u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_ABNPHONMCEP = 0x10u;
    static constexpr ::std::size_t kField_CKOJEBCLBJP = 0x14u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x1E6D62D0u;
    static constexpr ::std::uintptr_t kRva_AIEHMLPBHCG = 0x1E6D62E0u;
    static constexpr ::std::uintptr_t kRva_FEADNMNABOL = 0x1E6D6320u;
    static constexpr ::std::uintptr_t kRva_MIFAOKMDILB = 0x1E6D6360u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t KILOJFMKNAI_TypeDefinitionIndex = 38435u;
#pragma pack(push, 1)
class KILOJFMKNAI : public ::Il2CppObject {
public:
    ::System::UInt32 ABNPHONMCEP; // 0x10
    ::System::Int32 CKOJEBCLBJP; // 0x14
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x1E6D62D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILOJFMKNAI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILOJFMKNAI_CTOR_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_AIEHMLPBHCG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AIEHMLPBHCG { static constexpr ::std::uintptr_t rva = 0x1E6D62E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AIEHMLPBHCG"; using Fn = Fn_AIEHMLPBHCG; };
    ::System::Void AIEHMLPBHCG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILOJFMKNAI_AIEHMLPBHCG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILOJFMKNAI_AIEHMLPBHCG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_FEADNMNABOL = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_FEADNMNABOL { static constexpr ::std::uintptr_t rva = 0x1E6D6320u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FEADNMNABOL"; using Fn = Fn_FEADNMNABOL; };
    ::System::Void FEADNMNABOL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILOJFMKNAI_FEADNMNABOL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILOJFMKNAI_FEADNMNABOL_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_MIFAOKMDILB = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_MIFAOKMDILB { static constexpr ::std::uintptr_t rva = 0x1E6D6360u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIFAOKMDILB"; using Fn = Fn_MIFAOKMDILB; };
    ::System::Int32 MIFAOKMDILB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || KILOJFMKNAI_MIFAOKMDILB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + KILOJFMKNAI_MIFAOKMDILB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(KILOJFMKNAI) == 0x18, "KILOJFMKNAI size mismatch");
static_assert(offsetof(KILOJFMKNAI, ABNPHONMCEP) == 0x10, "KILOJFMKNAI.ABNPHONMCEP offset mismatch");
static_assert(offsetof(KILOJFMKNAI, CKOJEBCLBJP) == 0x14, "KILOJFMKNAI.CKOJEBCLBJP offset mismatch");
UNITYSDK_DIAG_POP
