#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define GNOKFPIKEFH_CTOR_OFFSET UNITYSDK_OFFSET(0x175C5620)
#define GNOKFPIKEFH_PPKPOMGIKEP_OFFSET UNITYSDK_OFFSET(0x175C5570)

namespace offsets {
struct GNOKFPIKEFH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 59918u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IOOALIOHDAK = 0x10u;
    static constexpr ::std::size_t kField_CIKPBGDIABO = 0x18u;
    static constexpr ::std::size_t kField_AJIKDOPMGMA = 0x20u;
    static constexpr ::std::size_t kField_KBEFMIKJHLJ = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x175C5620u;
    static constexpr ::std::uintptr_t kRva_PPKPOMGIKEP = 0x175C5570u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t GNOKFPIKEFH_TypeDefinitionIndex = 59918u;
#pragma pack(push, 1)
class GNOKFPIKEFH : public ::Il2CppObject {
public:
    ::Il2CppList<::Il2CppArray<::System::UInt32>*>* IOOALIOHDAK; // 0x10
    ::RPG::GameCore::AIPathwayInfo* CIKPBGDIABO; // 0x18
    ::Il2CppList<::JMDAIKOHCAE*>* AJIKDOPMGMA; // 0x20
    ::System::Int32 KBEFMIKJHLJ; // 0x28
    ::std::uint8_t _tail_pad_0x2C[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x175C5620u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOKFPIKEFH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOKFPIKEFH_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PPKPOMGIKEP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PPKPOMGIKEP { static constexpr ::std::uintptr_t rva = 0x175C5570u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PPKPOMGIKEP"; using Fn = Fn_PPKPOMGIKEP; };
    ::System::Void PPKPOMGIKEP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || GNOKFPIKEFH_PPKPOMGIKEP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + GNOKFPIKEFH_PPKPOMGIKEP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(GNOKFPIKEFH) == 0x30, "GNOKFPIKEFH size mismatch");
static_assert(offsetof(GNOKFPIKEFH, IOOALIOHDAK) == 0x10, "GNOKFPIKEFH.IOOALIOHDAK offset mismatch");
static_assert(offsetof(GNOKFPIKEFH, CIKPBGDIABO) == 0x18, "GNOKFPIKEFH.CIKPBGDIABO offset mismatch");
static_assert(offsetof(GNOKFPIKEFH, AJIKDOPMGMA) == 0x20, "GNOKFPIKEFH.AJIKDOPMGMA offset mismatch");
static_assert(offsetof(GNOKFPIKEFH, KBEFMIKJHLJ) == 0x28, "GNOKFPIKEFH.KBEFMIKJHLJ offset mismatch");
UNITYSDK_DIAG_POP
