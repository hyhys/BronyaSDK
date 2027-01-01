#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define NBEKHGCNJFD_CTOR_OFFSET UNITYSDK_OFFSET(0xCB26290)
#define NBEKHGCNJFD_DOLDLINLAIB_OFFSET UNITYSDK_OFFSET(0xCB25C60)
#define NBEKHGCNJFD_KIGBILLGNOH_OFFSET UNITYSDK_OFFSET(0xCB25CB0)
#define NBEKHGCNJFD_PLJGAJIDPMM_OFFSET UNITYSDK_OFFSET(0xCB25D90)
#define NBEKHGCNJFD_CIHFGJDCHIA_OFFSET UNITYSDK_OFFSET(0xCB25DF0)
#define NBEKHGCNJFD_KAGICIAJEEA_OFFSET UNITYSDK_OFFSET(0xCB25EC0)
#define NBEKHGCNJFD_BJLJAHMLKIO_OFFSET UNITYSDK_OFFSET(0xCB25F00)
#define NBEKHGCNJFD_CCEDOIDEMEG_OFFSET UNITYSDK_OFFSET(0xCB25F50)
#define NBEKHGCNJFD_LNHJNGPMHPO_OFFSET UNITYSDK_OFFSET(0xCB26000)
#define NBEKHGCNJFD_ONIPNAILHIH_OFFSET UNITYSDK_OFFSET(0xCB26040)
#define NBEKHGCNJFD_JJDAIHONLOB_OFFSET UNITYSDK_OFFSET(0xCB26100)
#define NBEKHGCNJFD_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0xCB26150)
#define NBEKHGCNJFD_KOHOGMCJHBH_OFFSET UNITYSDK_OFFSET(0xCB26250)

namespace offsets {
struct NBEKHGCNJFD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 78604u;
    static constexpr ::std::size_t kSize = 0x28u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CFKHNPGEAJA = 0x10u;
    static constexpr ::std::size_t kField_EEFMDEHLLFI = 0x18u;
    static constexpr ::std::size_t kField_INJJGMIGFFD = 0x20u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xCB26290u;
    static constexpr int kSlot_JKOKFFCBJLJ = 4;
    static constexpr ::std::uintptr_t kRva_DOLDLINLAIB = 0xCB25C60u;
    static constexpr int kSlot_DOLDLINLAIB = 12;
    static constexpr ::std::uintptr_t kRva_KIGBILLGNOH = 0xCB25CB0u;
    static constexpr int kSlot_KIGBILLGNOH = 5;
    static constexpr ::std::uintptr_t kRva_PLJGAJIDPMM = 0xCB25D90u;
    static constexpr int kSlot_PLJGAJIDPMM = 6;
    static constexpr ::std::uintptr_t kRva_CIHFGJDCHIA = 0xCB25DF0u;
    static constexpr int kSlot_CIHFGJDCHIA = 7;
    static constexpr ::std::uintptr_t kRva_KAGICIAJEEA = 0xCB25EC0u;
    static constexpr int kSlot_KAGICIAJEEA = 8;
    static constexpr ::std::uintptr_t kRva_BJLJAHMLKIO = 0xCB25F00u;
    static constexpr int kSlot_BJLJAHMLKIO = 15;
    static constexpr ::std::uintptr_t kRva_CCEDOIDEMEG = 0xCB25F50u;
    static constexpr int kSlot_CCEDOIDEMEG = 9;
    static constexpr ::std::uintptr_t kRva_LNHJNGPMHPO = 0xCB26000u;
    static constexpr int kSlot_LNHJNGPMHPO = 16;
    static constexpr ::std::uintptr_t kRva_ONIPNAILHIH = 0xCB26040u;
    static constexpr int kSlot_ONIPNAILHIH = 11;
    static constexpr ::std::uintptr_t kRva_JJDAIHONLOB = 0xCB26100u;
    static constexpr int kSlot_JJDAIHONLOB = 17;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0xCB26150u;
    static constexpr int kSlot_HADOHLNHHGB = 10;
    static constexpr ::std::uintptr_t kRva_KOHOGMCJHBH = 0xCB26250u;
    static constexpr int kSlot_KOHOGMCJHBH = 18;
};
} // namespace offsets

inline static constexpr ::std::uint32_t NBEKHGCNJFD_TypeDefinitionIndex = 78604u;
#pragma pack(push, 1)
class NBEKHGCNJFD : public ::Il2CppObject {
public:
    ::RPG::Client::SwordTrainingGameInstance* CFKHNPGEAJA; // 0x10
    ::NOAAPIFJKNE* EEFMDEHLLFI; // 0x18
    ::System::Boolean INJJGMIGFFD; // 0x20
    ::std::uint8_t _tail_pad_0x21[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xCB26290u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::RPG::Client::SwordTraining::SwordTrainingGameStateType CallVirtual_JKOKFFCBJLJ() {
        return ::unitysdk::invoke_virtual<::RPG::Client::SwordTraining::SwordTrainingGameStateType>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_DOLDLINLAIB = ::System::Void (*)(void*, ::NOAAPIFJKNE*, const ::MethodInfo*);
    struct Hook_DOLDLINLAIB { static constexpr ::std::uintptr_t rva = 0xCB25C60u; static constexpr int slot = 12; static constexpr ::std::string_view name = "DOLDLINLAIB"; using Fn = Fn_DOLDLINLAIB; };
    ::System::Void DOLDLINLAIB(::NOAAPIFJKNE* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_DOLDLINLAIB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::NOAAPIFJKNE*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_DOLDLINLAIB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_DOLDLINLAIB(::NOAAPIFJKNE* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 12, a1);
    }
    using Fn_KIGBILLGNOH = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_KIGBILLGNOH { static constexpr ::std::uintptr_t rva = 0xCB25CB0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "KIGBILLGNOH"; using Fn = Fn_KIGBILLGNOH; };
    ::System::Void KIGBILLGNOH(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_KIGBILLGNOH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_KIGBILLGNOH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_KIGBILLGNOH(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_PLJGAJIDPMM = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_PLJGAJIDPMM { static constexpr ::std::uintptr_t rva = 0xCB25D90u; static constexpr int slot = 6; static constexpr ::std::string_view name = "PLJGAJIDPMM"; using Fn = Fn_PLJGAJIDPMM; };
    ::System::Void PLJGAJIDPMM(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_PLJGAJIDPMM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_PLJGAJIDPMM_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_PLJGAJIDPMM(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6, a1);
    }
    using Fn_CIHFGJDCHIA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CIHFGJDCHIA { static constexpr ::std::uintptr_t rva = 0xCB25DF0u; static constexpr int slot = 7; static constexpr ::std::string_view name = "CIHFGJDCHIA"; using Fn = Fn_CIHFGJDCHIA; };
    ::System::Void CIHFGJDCHIA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_CIHFGJDCHIA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_CIHFGJDCHIA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CIHFGJDCHIA() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_KAGICIAJEEA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KAGICIAJEEA { static constexpr ::std::uintptr_t rva = 0xCB25EC0u; static constexpr int slot = 8; static constexpr ::std::string_view name = "KAGICIAJEEA"; using Fn = Fn_KAGICIAJEEA; };
    ::System::Boolean KAGICIAJEEA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_KAGICIAJEEA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_KAGICIAJEEA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_KAGICIAJEEA() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 8);
    }
    using Fn_BJLJAHMLKIO = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_BJLJAHMLKIO { static constexpr ::std::uintptr_t rva = 0xCB25F00u; static constexpr int slot = 15; static constexpr ::std::string_view name = "BJLJAHMLKIO"; using Fn = Fn_BJLJAHMLKIO; };
    ::System::Void BJLJAHMLKIO(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_BJLJAHMLKIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_BJLJAHMLKIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_BJLJAHMLKIO(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 15, a1);
    }
    using Fn_CCEDOIDEMEG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_CCEDOIDEMEG { static constexpr ::std::uintptr_t rva = 0xCB25F50u; static constexpr int slot = 9; static constexpr ::std::string_view name = "CCEDOIDEMEG"; using Fn = Fn_CCEDOIDEMEG; };
    ::System::Void CCEDOIDEMEG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_CCEDOIDEMEG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_CCEDOIDEMEG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_CCEDOIDEMEG() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 9);
    }
    using Fn_LNHJNGPMHPO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_LNHJNGPMHPO { static constexpr ::std::uintptr_t rva = 0xCB26000u; static constexpr int slot = 16; static constexpr ::std::string_view name = "LNHJNGPMHPO"; using Fn = Fn_LNHJNGPMHPO; };
    ::System::Void LNHJNGPMHPO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_LNHJNGPMHPO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_LNHJNGPMHPO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_LNHJNGPMHPO() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_ONIPNAILHIH = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_ONIPNAILHIH { static constexpr ::std::uintptr_t rva = 0xCB26040u; static constexpr int slot = 11; static constexpr ::std::string_view name = "ONIPNAILHIH"; using Fn = Fn_ONIPNAILHIH; };
    ::System::Void ONIPNAILHIH(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_ONIPNAILHIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_ONIPNAILHIH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_ONIPNAILHIH(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 11, a1);
    }
    using Fn_JJDAIHONLOB = ::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*);
    struct Hook_JJDAIHONLOB { static constexpr ::std::uintptr_t rva = 0xCB26100u; static constexpr int slot = 17; static constexpr ::std::string_view name = "JJDAIHONLOB"; using Fn = Fn_JJDAIHONLOB; };
    ::System::Void JJDAIHONLOB(::RPG::Client::SwordTrainingGameInstance* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_JJDAIHONLOB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::SwordTrainingGameInstance*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_JJDAIHONLOB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_JJDAIHONLOB(::RPG::Client::SwordTrainingGameInstance* a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 17, a1);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0xCB26150u; static constexpr int slot = 10; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_HADOHLNHHGB() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 10);
    }
    using Fn_KOHOGMCJHBH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KOHOGMCJHBH { static constexpr ::std::uintptr_t rva = 0xCB26250u; static constexpr int slot = 18; static constexpr ::std::string_view name = "KOHOGMCJHBH"; using Fn = Fn_KOHOGMCJHBH; };
    ::System::Void KOHOGMCJHBH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || NBEKHGCNJFD_KOHOGMCJHBH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + NBEKHGCNJFD_KOHOGMCJHBH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KOHOGMCJHBH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 18);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(NBEKHGCNJFD) == 0x28, "NBEKHGCNJFD size mismatch");
static_assert(offsetof(NBEKHGCNJFD, CFKHNPGEAJA) == 0x10, "NBEKHGCNJFD.CFKHNPGEAJA offset mismatch");
static_assert(offsetof(NBEKHGCNJFD, EEFMDEHLLFI) == 0x18, "NBEKHGCNJFD.EEFMDEHLLFI offset mismatch");
static_assert(offsetof(NBEKHGCNJFD, INJJGMIGFFD) == 0x20, "NBEKHGCNJFD.INJJGMIGFFD offset mismatch");
UNITYSDK_DIAG_POP
