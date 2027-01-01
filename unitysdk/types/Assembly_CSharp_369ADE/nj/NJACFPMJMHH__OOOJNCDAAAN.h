#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/nj/NJACFPMJMHH__PathNodeState.h"
#include "unitysdk/types/RPG_GameCore_Foundation_E0583D/iv/IVec2.h"

#define NJACFPMJMHH_OOOJNCDAAAN_CTOR_OFFSET UNITYSDK_OFFSET(0xCC98FB0)
#define NJACFPMJMHH_OOOJNCDAAAN_COMPARETO_OFFSET UNITYSDK_OFFSET(0xCC98EC0)
#define NJACFPMJMHH_OOOJNCDAAAN_HFPMOBCHIHC_OFFSET UNITYSDK_OFFSET(0xCC99170)

namespace offsets {
struct NJACFPMJMHH__OOOJNCDAAAN_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 56515u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_BNLCCCCMABF = 0x10u;
    static constexpr ::std::size_t kField_PECPBEOHOJC = 0x18u;
    static constexpr ::std::size_t kField_ONPPBOKMMKL = 0x20u;
    static constexpr ::std::size_t kField_MADAANLHPLB = 0x24u;
    static constexpr ::std::size_t kField_MEPFOEEGBEA = 0x28u;
    static constexpr ::std::size_t kField_IMKDDPAKNOL = 0x2Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCC98FB0u;
    static constexpr ::std::uintptr_t kRva_CompareTo = 0xCC98EC0u;
    static constexpr int kSlot_CompareTo = 4;
    static constexpr ::std::uintptr_t kRva_HFPMOBCHIHC = 0xCC99170u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NJACFPMJMHH__OOOJNCDAAAN_TypeDefinitionIndex = 56515u;
#pragma pack(push, 1)
class NJACFPMJMHH__OOOJNCDAAAN : public ::Il2CppObject {
public:
    ::NJACFPMJMHH__OOOJNCDAAAN* BNLCCCCMABF; // 0x10
    ::RPG::GameCore::IVec2 PECPBEOHOJC; // 0x18
    ::System::Int32 ONPPBOKMMKL; // 0x20
    ::System::Int32 MADAANLHPLB; // 0x24
    ::NJACFPMJMHH__PathNodeState MEPFOEEGBEA; // 0x28
    ::System::Int32 IMKDDPAKNOL; // 0x2C
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCC98FB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_OOOJNCDAAAN_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_OOOJNCDAAAN_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CompareTo = ::System::Int32 (*)(void*, ::NJACFPMJMHH__OOOJNCDAAAN*, const ::MethodInfo*);
    struct Hook_CompareTo { static constexpr ::std::uintptr_t rva = 0xCC98EC0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "CompareTo"; using Fn = Fn_CompareTo; };
    ::System::Int32 CompareTo(::NJACFPMJMHH__OOOJNCDAAAN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_OOOJNCDAAAN_COMPARETO_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, ::NJACFPMJMHH__OOOJNCDAAAN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_OOOJNCDAAAN_COMPARETO_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Int32 CallVirtual_CompareTo(::NJACFPMJMHH__OOOJNCDAAAN* a1) {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 4, a1);
    }
    using Fn_HFPMOBCHIHC = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_HFPMOBCHIHC { static constexpr ::std::uintptr_t rva = 0xCC99170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HFPMOBCHIHC"; using Fn = Fn_HFPMOBCHIHC; };
    ::System::Int32 HFPMOBCHIHC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NJACFPMJMHH_OOOJNCDAAAN_HFPMOBCHIHC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NJACFPMJMHH_OOOJNCDAAAN_HFPMOBCHIHC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NJACFPMJMHH__OOOJNCDAAAN) == 0x30, "NJACFPMJMHH__OOOJNCDAAAN size mismatch");
static_assert(offsetof(NJACFPMJMHH__OOOJNCDAAAN, BNLCCCCMABF) == 0x10, "NJACFPMJMHH__OOOJNCDAAAN.BNLCCCCMABF offset mismatch");
static_assert(offsetof(NJACFPMJMHH__OOOJNCDAAAN, PECPBEOHOJC) == 0x18, "NJACFPMJMHH__OOOJNCDAAAN.PECPBEOHOJC offset mismatch");
static_assert(offsetof(NJACFPMJMHH__OOOJNCDAAAN, ONPPBOKMMKL) == 0x20, "NJACFPMJMHH__OOOJNCDAAAN.ONPPBOKMMKL offset mismatch");
static_assert(offsetof(NJACFPMJMHH__OOOJNCDAAAN, MADAANLHPLB) == 0x24, "NJACFPMJMHH__OOOJNCDAAAN.MADAANLHPLB offset mismatch");
static_assert(offsetof(NJACFPMJMHH__OOOJNCDAAAN, MEPFOEEGBEA) == 0x28, "NJACFPMJMHH__OOOJNCDAAAN.MEPFOEEGBEA offset mismatch");
static_assert(offsetof(NJACFPMJMHH__OOOJNCDAAAN, IMKDDPAKNOL) == 0x2C, "NJACFPMJMHH__OOOJNCDAAAN.IMKDDPAKNOL offset mismatch");
UNITYSDK_DIAG_POP
