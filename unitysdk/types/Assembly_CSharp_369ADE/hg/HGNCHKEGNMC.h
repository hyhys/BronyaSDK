#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HGNCHKEGNMC_CTOR_OFFSET UNITYSDK_OFFSET(0x17771360)
#define HGNCHKEGNMC_AKJABINEGDJ_OFFSET UNITYSDK_OFFSET(0x17771400)
#define HGNCHKEGNMC_CPHAGNLLIBC_OFFSET UNITYSDK_OFFSET(0x17772860)
#define HGNCHKEGNMC_NPCBGCNEEJK_OFFSET UNITYSDK_OFFSET(0x17772220)
#define HGNCHKEGNMC_DILGNDOOPPL_OFFSET UNITYSDK_OFFSET(0x17772150)

namespace offsets {
struct HGNCHKEGNMC_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78268u;
    static constexpr ::std::size_t kSize = 0x40u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_GCFHKJJNIFH = 0x10u;
    static constexpr ::std::size_t kField_HCKIBEPNFOE = 0x18u;
    static constexpr ::std::size_t kField_KOENNKLADCN = 0x20u;
    static constexpr ::std::size_t kField_JAIBNHJHJIO = 0x28u;
    static constexpr ::std::size_t kField_MNJAIGHOJID = 0x30u;
    static constexpr ::std::size_t kField_GLACIJCAAJG = 0x38u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17771360u;
    static constexpr ::std::uintptr_t kRva_AKJABINEGDJ = 0x17771400u;
    static constexpr ::std::uintptr_t kRva_CPHAGNLLIBC = 0x17772860u;
    static constexpr ::std::uintptr_t kRva_NPCBGCNEEJK = 0x17772220u;
    static constexpr ::std::uintptr_t kRva_DILGNDOOPPL = 0x17772150u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HGNCHKEGNMC_TypeDefinitionIndex = 78268u;
#pragma pack(push, 1)
class HGNCHKEGNMC : public ::Il2CppObject {
public:
    ::FFOAFCPMFCA* GCFHKJJNIFH; // 0x10
    ::AMOGJEDKANE* HCKIBEPNFOE; // 0x18
    ::ONIGPALDGNK* KOENNKLADCN; // 0x20
    ::CIIBMCPDOEG* JAIBNHJHJIO; // 0x28
    ::CMDIMAOAEIB* MNJAIGHOJID; // 0x30
    ::DNDEALPLBBA* GLACIJCAAJG; // 0x38
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17771360u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNCHKEGNMC_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNCHKEGNMC_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AKJABINEGDJ = ::IKGHABAAAPL* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_AKJABINEGDJ { static constexpr ::std::uintptr_t rva = 0x17771400u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AKJABINEGDJ"; using Fn = Fn_AKJABINEGDJ; };
    ::IKGHABAAAPL* AKJABINEGDJ(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNCHKEGNMC_AKJABINEGDJ_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::IKGHABAAAPL* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNCHKEGNMC_AKJABINEGDJ_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_CPHAGNLLIBC = ::System::Single (*)(void*, const ::MethodInfo*);
    struct Hook_CPHAGNLLIBC { static constexpr ::std::uintptr_t rva = 0x17772860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CPHAGNLLIBC"; using Fn = Fn_CPHAGNLLIBC; };
    ::System::Single CPHAGNLLIBC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNCHKEGNMC_CPHAGNLLIBC_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Single (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNCHKEGNMC_CPHAGNLLIBC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NPCBGCNEEJK = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NPCBGCNEEJK { static constexpr ::std::uintptr_t rva = 0x17772220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NPCBGCNEEJK"; using Fn = Fn_NPCBGCNEEJK; };
    ::System::Boolean NPCBGCNEEJK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNCHKEGNMC_NPCBGCNEEJK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNCHKEGNMC_NPCBGCNEEJK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_DILGNDOOPPL = ::FMMLIBBFDHG* (*)(::NKLAJLPIJCF*, const ::MethodInfo*);
    struct Hook_DILGNDOOPPL { static constexpr ::std::uintptr_t rva = 0x17772150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DILGNDOOPPL"; using Fn = Fn_DILGNDOOPPL; };
    static ::FMMLIBBFDHG* DILGNDOOPPL(::NKLAJLPIJCF* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HGNCHKEGNMC_DILGNDOOPPL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::FMMLIBBFDHG* (*)(::NKLAJLPIJCF*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HGNCHKEGNMC_DILGNDOOPPL_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HGNCHKEGNMC) == 0x40, "HGNCHKEGNMC size mismatch");
static_assert(offsetof(HGNCHKEGNMC, GCFHKJJNIFH) == 0x10, "HGNCHKEGNMC.GCFHKJJNIFH offset mismatch");
static_assert(offsetof(HGNCHKEGNMC, HCKIBEPNFOE) == 0x18, "HGNCHKEGNMC.HCKIBEPNFOE offset mismatch");
static_assert(offsetof(HGNCHKEGNMC, KOENNKLADCN) == 0x20, "HGNCHKEGNMC.KOENNKLADCN offset mismatch");
static_assert(offsetof(HGNCHKEGNMC, JAIBNHJHJIO) == 0x28, "HGNCHKEGNMC.JAIBNHJHJIO offset mismatch");
static_assert(offsetof(HGNCHKEGNMC, MNJAIGHOJID) == 0x30, "HGNCHKEGNMC.MNJAIGHOJID offset mismatch");
static_assert(offsetof(HGNCHKEGNMC, GLACIJCAAJG) == 0x38, "HGNCHKEGNMC.GLACIJCAAJG offset mismatch");
UNITYSDK_DIAG_POP
