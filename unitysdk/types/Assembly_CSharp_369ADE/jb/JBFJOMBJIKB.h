#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define JBFJOMBJIKB_CTOR_OFFSET UNITYSDK_OFFSET(0xBF7BC30)
#define JBFJOMBJIKB_PGEAGALIFDK_OFFSET UNITYSDK_OFFSET(0xBF7A900)
#define JBFJOMBJIKB_JALCDHJAKOI_OFFSET UNITYSDK_OFFSET(0xBF7B000)
#define JBFJOMBJIKB_NAPEKHMJGHF_OFFSET UNITYSDK_OFFSET(0xBF7B940)
#define JBFJOMBJIKB_AAOBNPCBOBM_OFFSET UNITYSDK_OFFSET(0xBF7BB00)
#define JBFJOMBJIKB_DISPOSE_OFFSET UNITYSDK_OFFSET(0xBF7BB50)
#define JBFJOMBJIKB_BEMIAOJILKP_OFFSET UNITYSDK_OFFSET(0xBF7B750)
#define JBFJOMBJIKB_BMKIEPCHAHK_OFFSET UNITYSDK_OFFSET(0xBF7B880)
#define JBFJOMBJIKB_BGHODDGCENG_OFFSET UNITYSDK_OFFSET(0xBF7AAB0)
#define JBFJOMBJIKB_HLDPKFGGOOF_OFFSET UNITYSDK_OFFSET(0xBF7A9D0)
#define JBFJOMBJIKB_BHIHNGNAGAL_OFFSET UNITYSDK_OFFSET(0xBF7BA50)

namespace offsets {
struct JBFJOMBJIKB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 87343u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_PDENFEFCAGN = 0x10u;
    static constexpr ::std::size_t kField_HHBACOFCLAO = 0x18u;
    static constexpr ::std::size_t kField_GMMIGKPLFME = 0x20u;
    static constexpr ::std::size_t kField_FCDIHHEDEHB = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBF7BC30u;
    static constexpr ::std::uintptr_t kRva_PGEAGALIFDK = 0xBF7A900u;
    static constexpr ::std::uintptr_t kRva_JALCDHJAKOI = 0xBF7B000u;
    static constexpr ::std::uintptr_t kRva_NAPEKHMJGHF = 0xBF7B940u;
    static constexpr ::std::uintptr_t kRva_AAOBNPCBOBM = 0xBF7BB00u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xBF7BB50u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_BEMIAOJILKP = 0xBF7B750u;
    static constexpr ::std::uintptr_t kRva_BMKIEPCHAHK = 0xBF7B880u;
    static constexpr ::std::uintptr_t kRva_BGHODDGCENG = 0xBF7AAB0u;
    static constexpr ::std::uintptr_t kRva_HLDPKFGGOOF = 0xBF7A9D0u;
    static constexpr ::std::uintptr_t kRva_BHIHNGNAGAL = 0xBF7BA50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t JBFJOMBJIKB_TypeDefinitionIndex = 87343u;
#pragma pack(push, 1)
class JBFJOMBJIKB : public ::Il2CppObject {
public:
    ::KPDKCEAFBHI* PDENFEFCAGN; // 0x10
    ::GAOBMNLLPEM* HHBACOFCLAO; // 0x18
    ::Il2CppList<::GAOBMNLLPEM*>* GMMIGKPLFME; // 0x20
    ::CFEFOGNGCMH* FCDIHHEDEHB; // 0x28
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBF7BC30u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_PGEAGALIFDK = ::GAOBMNLLPEM* (*)(void*, const ::MethodInfo*);
    struct Hook_PGEAGALIFDK { static constexpr ::std::uintptr_t rva = 0xBF7A900u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGEAGALIFDK"; using Fn = Fn_PGEAGALIFDK; };
    ::GAOBMNLLPEM* PGEAGALIFDK(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_PGEAGALIFDK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GAOBMNLLPEM* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_PGEAGALIFDK_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_JALCDHJAKOI = ::Il2CppList<::GAOBMNLLPEM*>* (*)(void*, const ::MethodInfo*);
    struct Hook_JALCDHJAKOI { static constexpr ::std::uintptr_t rva = 0xBF7B000u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JALCDHJAKOI"; using Fn = Fn_JALCDHJAKOI; };
    ::Il2CppList<::GAOBMNLLPEM*>* JALCDHJAKOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_JALCDHJAKOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::GAOBMNLLPEM*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_JALCDHJAKOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NAPEKHMJGHF = ::System::String* (*)(void*, const ::MethodInfo*);
    struct Hook_NAPEKHMJGHF { static constexpr ::std::uintptr_t rva = 0xBF7B940u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NAPEKHMJGHF"; using Fn = Fn_NAPEKHMJGHF; };
    ::System::String* NAPEKHMJGHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_NAPEKHMJGHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_NAPEKHMJGHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_AAOBNPCBOBM = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_AAOBNPCBOBM { static constexpr ::std::uintptr_t rva = 0xBF7BB00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AAOBNPCBOBM"; using Fn = Fn_AAOBNPCBOBM; };
    ::System::Void AAOBNPCBOBM(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_AAOBNPCBOBM_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_AAOBNPCBOBM_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xBF7BB50u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BEMIAOJILKP = ::GAOBMNLLPEM* (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BEMIAOJILKP { static constexpr ::std::uintptr_t rva = 0xBF7B750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BEMIAOJILKP"; using Fn = Fn_BEMIAOJILKP; };
    ::GAOBMNLLPEM* BEMIAOJILKP(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_BEMIAOJILKP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GAOBMNLLPEM* (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_BEMIAOJILKP_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BMKIEPCHAHK = ::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BMKIEPCHAHK { static constexpr ::std::uintptr_t rva = 0xBF7B880u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BMKIEPCHAHK"; using Fn = Fn_BMKIEPCHAHK; };
    ::System::Void BMKIEPCHAHK(::System::Int32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_BMKIEPCHAHK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_BMKIEPCHAHK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BGHODDGCENG = ::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GAOBMNLLPEM*, const ::MethodInfo*);
    struct Hook_BGHODDGCENG { static constexpr ::std::uintptr_t rva = 0xBF7AAB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BGHODDGCENG"; using Fn = Fn_BGHODDGCENG; };
    ::System::Void BGHODDGCENG(::GHMGGIHEHJE* a1, ::GAOBMNLLPEM* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_BGHODDGCENG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::GHMGGIHEHJE*, ::GAOBMNLLPEM*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_BGHODDGCENG_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_HLDPKFGGOOF = ::GHMGGIHEHJE* (*)(void*, const ::MethodInfo*);
    struct Hook_HLDPKFGGOOF { static constexpr ::std::uintptr_t rva = 0xBF7A9D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HLDPKFGGOOF"; using Fn = Fn_HLDPKFGGOOF; };
    ::GHMGGIHEHJE* HLDPKFGGOOF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_HLDPKFGGOOF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::GHMGGIHEHJE* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_HLDPKFGGOOF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BHIHNGNAGAL = ::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*);
    struct Hook_BHIHNGNAGAL { static constexpr ::std::uintptr_t rva = 0xBF7BA50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHIHNGNAGAL"; using Fn = Fn_BHIHNGNAGAL; };
    ::CFEFOGNGCMH* BHIHNGNAGAL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || JBFJOMBJIKB_BHIHNGNAGAL_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::CFEFOGNGCMH* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + JBFJOMBJIKB_BHIHNGNAGAL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(JBFJOMBJIKB) == 0x30, "JBFJOMBJIKB size mismatch");
static_assert(offsetof(JBFJOMBJIKB, PDENFEFCAGN) == 0x10, "JBFJOMBJIKB.PDENFEFCAGN offset mismatch");
static_assert(offsetof(JBFJOMBJIKB, HHBACOFCLAO) == 0x18, "JBFJOMBJIKB.HHBACOFCLAO offset mismatch");
static_assert(offsetof(JBFJOMBJIKB, GMMIGKPLFME) == 0x20, "JBFJOMBJIKB.GMMIGKPLFME offset mismatch");
static_assert(offsetof(JBFJOMBJIKB, FCDIHHEDEHB) == 0x28, "JBFJOMBJIKB.FCDIHHEDEHB offset mismatch");
UNITYSDK_DIAG_POP
