#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/dg/DGCLAKDAHDB.h"

#define FDDBAODJIHK_CTOR_OFFSET UNITYSDK_OFFSET(0x17110F70)
#define FDDBAODJIHK_HIBJNGKEKOG_OFFSET UNITYSDK_OFFSET(0x1710FE00)
#define FDDBAODJIHK_NCBGDCINJEB_OFFSET UNITYSDK_OFFSET(0x1710FE10)
#define FDDBAODJIHK_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x1710FE20)
#define FDDBAODJIHK_AFDEEMPIOLO_OFFSET UNITYSDK_OFFSET(0x1710FED0)
#define FDDBAODJIHK_HMDEGMNIFGO_OFFSET UNITYSDK_OFFSET(0x17110210)
#define FDDBAODJIHK_IICGHDNEBKN_OFFSET UNITYSDK_OFFSET(0x17110880)
#define FDDBAODJIHK_JLANKNHFKCN_OFFSET UNITYSDK_OFFSET(0x17110AB0)
#define FDDBAODJIHK_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x17110D60)

namespace offsets {
struct FDDBAODJIHK_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 62632u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_DIDBPDJOOAO = 0x10u;
    static constexpr ::std::size_t kField_GELMKELMIPE = 0x18u;
    static constexpr ::std::size_t kField_NAJNDICJNGH = 0x1Cu;
    static constexpr ::std::size_t kField_AMDJLAFJKFA = 0x20u;
    static constexpr ::std::size_t kField_JOBNCJOPEHJ = 0x24u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17110F70u;
    static constexpr ::std::uintptr_t kRva_HIBJNGKEKOG = 0x1710FE00u;
    static constexpr int kSlot_HIBJNGKEKOG = 4;
    static constexpr ::std::uintptr_t kRva_NCBGDCINJEB = 0x1710FE10u;
    static constexpr int kSlot_NCBGDCINJEB = 5;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x1710FE20u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_AFDEEMPIOLO = 0x1710FED0u;
    static constexpr ::std::uintptr_t kRva_HMDEGMNIFGO = 0x17110210u;
    static constexpr int kSlot_HMDEGMNIFGO = 7;
    static constexpr ::std::uintptr_t kRva_IICGHDNEBKN = 0x17110880u;
    static constexpr int kSlot_IICGHDNEBKN = 8;
    static constexpr ::std::uintptr_t kRva_JLANKNHFKCN = 0x17110AB0u;
    static constexpr int kSlot_JLANKNHFKCN = 9;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x17110D60u;
    static constexpr int kSlot_HADOHLNHHGB = 10;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FDDBAODJIHK_TypeDefinitionIndex = 62632u;
#pragma pack(push, 1)
class FDDBAODJIHK : public ::DGCLAKDAHDB {
public:
    using PEPFNPJNPAF = ::FDDBAODJIHK__PEPFNPJNPAF;
    ::Il2CppDictionary<::FKIODIMJPNA*, ::FDDBAODJIHK__PEPFNPJNPAF*>* DIDBPDJOOAO; // 0x10
    ::System::Single GELMKELMIPE; // 0x18
    ::System::Single NAJNDICJNGH; // 0x1C
    ::System::Boolean AMDJLAFJKFA; // 0x20
    ::std::uint8_t _pad_0x21[0x3];
    ::System::Single JOBNCJOPEHJ; // 0x24
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17110F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBAODJIHK_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBAODJIHK_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HIBJNGKEKOG = ::RPG::GameCore::PetDiySlotType (*)(void*, const ::MethodInfo*);
    struct Hook_HIBJNGKEKOG { static constexpr ::std::uintptr_t rva = 0x1710FE00u; static constexpr int slot = 4; static constexpr ::std::string_view name = "HIBJNGKEKOG"; using Fn = Fn_HIBJNGKEKOG; };
    ::RPG::GameCore::PetDiySlotType HIBJNGKEKOG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBAODJIHK_HIBJNGKEKOG_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::RPG::GameCore::PetDiySlotType (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBAODJIHK_HIBJNGKEKOG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::RPG::GameCore::PetDiySlotType CallVirtual_HIBJNGKEKOG() {
        return ::unitysdk::invoke_virtual<::RPG::GameCore::PetDiySlotType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_NCBGDCINJEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NCBGDCINJEB { static constexpr ::std::uintptr_t rva = 0x1710FE10u; static constexpr int slot = 5; static constexpr ::std::string_view name = "NCBGDCINJEB"; using Fn = Fn_NCBGDCINJEB; };
    ::System::Boolean NCBGDCINJEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBAODJIHK_NCBGDCINJEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBAODJIHK_NCBGDCINJEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_NCBGDCINJEB() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, ::HFFHEPEBJFE*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x1710FE20u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(::HFFHEPEBJFE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBAODJIHK_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::HFFHEPEBJFE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBAODJIHK_KPJGDHLENIP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP(::HFFHEPEBJFE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_AFDEEMPIOLO = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_AFDEEMPIOLO { static constexpr ::std::uintptr_t rva = 0x1710FED0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AFDEEMPIOLO"; using Fn = Fn_AFDEEMPIOLO; };
    ::System::Void AFDEEMPIOLO(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBAODJIHK_AFDEEMPIOLO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBAODJIHK_AFDEEMPIOLO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_HMDEGMNIFGO = ::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*);
    struct Hook_HMDEGMNIFGO { static constexpr ::std::uintptr_t rva = 0x17110210u; static constexpr int slot = 7; static constexpr ::std::string_view name = "HMDEGMNIFGO"; using Fn = Fn_HMDEGMNIFGO; };
    ::System::Void HMDEGMNIFGO(::FKIODIMJPNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBAODJIHK_HMDEGMNIFGO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBAODJIHK_HMDEGMNIFGO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HMDEGMNIFGO(::FKIODIMJPNA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7, a1);
    }
    using Fn_IICGHDNEBKN = ::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*);
    struct Hook_IICGHDNEBKN { static constexpr ::std::uintptr_t rva = 0x17110880u; static constexpr int slot = 8; static constexpr ::std::string_view name = "IICGHDNEBKN"; using Fn = Fn_IICGHDNEBKN; };
    ::System::Void IICGHDNEBKN(::FKIODIMJPNA* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBAODJIHK_IICGHDNEBKN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::FKIODIMJPNA*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBAODJIHK_IICGHDNEBKN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_IICGHDNEBKN(::FKIODIMJPNA* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 8, a1);
    }
    using Fn_JLANKNHFKCN = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_JLANKNHFKCN { static constexpr ::std::uintptr_t rva = 0x17110AB0u; static constexpr int slot = 9; static constexpr ::std::string_view name = "JLANKNHFKCN"; using Fn = Fn_JLANKNHFKCN; };
    ::System::Void JLANKNHFKCN(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBAODJIHK_JLANKNHFKCN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBAODJIHK_JLANKNHFKCN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JLANKNHFKCN(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x17110D60u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FDDBAODJIHK_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FDDBAODJIHK_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FDDBAODJIHK) == 0x28, "FDDBAODJIHK size mismatch");
static_assert(offsetof(FDDBAODJIHK, DIDBPDJOOAO) == 0x10, "FDDBAODJIHK.DIDBPDJOOAO offset mismatch");
static_assert(offsetof(FDDBAODJIHK, GELMKELMIPE) == 0x18, "FDDBAODJIHK.GELMKELMIPE offset mismatch");
static_assert(offsetof(FDDBAODJIHK, NAJNDICJNGH) == 0x1C, "FDDBAODJIHK.NAJNDICJNGH offset mismatch");
static_assert(offsetof(FDDBAODJIHK, AMDJLAFJKFA) == 0x20, "FDDBAODJIHK.AMDJLAFJKFA offset mismatch");
static_assert(offsetof(FDDBAODJIHK, JOBNCJOPEHJ) == 0x24, "FDDBAODJIHK.JOBNCJOPEHJ offset mismatch");
UNITYSDK_DIAG_POP
