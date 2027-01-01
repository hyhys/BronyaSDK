#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HEGNCFJPJJI_CTOR_OFFSET UNITYSDK_OFFSET(0x17704780)
#define HEGNCFJPJJI_BLILDBCEGFH_OFFSET UNITYSDK_OFFSET(0x17703BE0)
#define HEGNCFJPJJI_NKBIJHNDKCO_OFFSET UNITYSDK_OFFSET(0x17703DF0)
#define HEGNCFJPJJI_KDCPPPEBAAA_OFFSET UNITYSDK_OFFSET(0x17703F10)
#define HEGNCFJPJJI_DISPOSE_OFFSET UNITYSDK_OFFSET(0x17704030)
#define HEGNCFJPJJI_TICK_OFFSET UNITYSDK_OFFSET(0x177040D0)
#define HEGNCFJPJJI_ELMPHEAEFAB_OFFSET UNITYSDK_OFFSET(0x17704220)
#define HEGNCFJPJJI_IOGPHFJHLLG_OFFSET UNITYSDK_OFFSET(0x17704590)
#define HEGNCFJPJJI_EIPJEBHLOBI_OFFSET UNITYSDK_OFFSET(0x17704720)
#define HEGNCFJPJJI_BNNKNIJBGPA_OFFSET UNITYSDK_OFFSET(0x17703C40)

namespace offsets {
struct HEGNCFJPJJI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63296u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_IKOCAOENCFG = 0x10u;
    static constexpr ::std::size_t kField_MHEAIOMEGCA = 0x18u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17704780u;
    static constexpr ::std::uintptr_t kRva_BLILDBCEGFH = 0x17703BE0u;
    static constexpr ::std::uintptr_t kRva_NKBIJHNDKCO = 0x17703DF0u;
    static constexpr ::std::uintptr_t kRva_KDCPPPEBAAA = 0x17703F10u;
    static constexpr ::std::uintptr_t kRva_Dispose = 0x17704030u;
    static constexpr int kSlot_Dispose = 4;
    static constexpr ::std::uintptr_t kRva_Tick = 0x177040D0u;
    static constexpr int kSlot_Tick = 5;
    static constexpr ::std::uintptr_t kRva_ELMPHEAEFAB = 0x17704220u;
    static constexpr ::std::uintptr_t kRva_IOGPHFJHLLG = 0x17704590u;
    static constexpr ::std::uintptr_t kRva_EIPJEBHLOBI = 0x17704720u;
    static constexpr ::std::uintptr_t kRva_BNNKNIJBGPA = 0x17703C40u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HEGNCFJPJJI_TypeDefinitionIndex = 63296u;
#pragma pack(push, 1)
class HEGNCFJPJJI : public ::Il2CppObject {
public:
    ::Il2CppDictionary<::System::String*, ::LOGHKDIJJGG*>* IKOCAOENCFG; // 0x10
    ::System::Boolean MHEAIOMEGCA; // 0x18
    ::std::uint8_t _tail_pad_0x19[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17704780u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNCFJPJJI_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNCFJPJJI_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_BLILDBCEGFH = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_BLILDBCEGFH { static constexpr ::std::uintptr_t rva = 0x17703BE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLILDBCEGFH"; using Fn = Fn_BLILDBCEGFH; };
    ::System::Void BLILDBCEGFH(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNCFJPJJI_BLILDBCEGFH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNCFJPJJI_BLILDBCEGFH_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKBIJHNDKCO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_NKBIJHNDKCO { static constexpr ::std::uintptr_t rva = 0x17703DF0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKBIJHNDKCO"; using Fn = Fn_NKBIJHNDKCO; };
    ::System::Void NKBIJHNDKCO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNCFJPJJI_NKBIJHNDKCO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNCFJPJJI_NKBIJHNDKCO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KDCPPPEBAAA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KDCPPPEBAAA { static constexpr ::std::uintptr_t rva = 0x17703F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KDCPPPEBAAA"; using Fn = Fn_KDCPPPEBAAA; };
    ::System::Void KDCPPPEBAAA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNCFJPJJI_KDCPPPEBAAA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNCFJPJJI_KDCPPPEBAAA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0x17704030u; static constexpr int slot = 4; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNCFJPJJI_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNCFJPJJI_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_Tick = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_Tick { static constexpr ::std::uintptr_t rva = 0x177040D0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Tick"; using Fn = Fn_Tick; };
    ::System::Void Tick(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNCFJPJJI_TICK_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNCFJPJJI_TICK_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_Tick(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
    using Fn_ELMPHEAEFAB = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_ELMPHEAEFAB { static constexpr ::std::uintptr_t rva = 0x17704220u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ELMPHEAEFAB"; using Fn = Fn_ELMPHEAEFAB; };
    ::System::Void ELMPHEAEFAB(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNCFJPJJI_ELMPHEAEFAB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNCFJPJJI_ELMPHEAEFAB_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_IOGPHFJHLLG = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_IOGPHFJHLLG { static constexpr ::std::uintptr_t rva = 0x17704590u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IOGPHFJHLLG"; using Fn = Fn_IOGPHFJHLLG; };
    ::System::Void IOGPHFJHLLG(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNCFJPJJI_IOGPHFJHLLG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNCFJPJJI_IOGPHFJHLLG_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_EIPJEBHLOBI = ::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*);
    struct Hook_EIPJEBHLOBI { static constexpr ::std::uintptr_t rva = 0x17704720u; static constexpr int slot = -1; static constexpr ::std::string_view name = "EIPJEBHLOBI"; using Fn = Fn_EIPJEBHLOBI; };
    ::System::Void EIPJEBHLOBI(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNCFJPJJI_EIPJEBHLOBI_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNCFJPJJI_EIPJEBHLOBI_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_BNNKNIJBGPA = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_BNNKNIJBGPA { static constexpr ::std::uintptr_t rva = 0x17703C40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BNNKNIJBGPA"; using Fn = Fn_BNNKNIJBGPA; };
    ::System::Void BNNKNIJBGPA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HEGNCFJPJJI_BNNKNIJBGPA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HEGNCFJPJJI_BNNKNIJBGPA_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HEGNCFJPJJI) == 0x20, "HEGNCFJPJJI size mismatch");
static_assert(offsetof(HEGNCFJPJJI, IKOCAOENCFG) == 0x10, "HEGNCFJPJJI.IKOCAOENCFG offset mismatch");
static_assert(offsetof(HEGNCFJPJJI, MHEAIOMEGCA) == 0x18, "HEGNCFJPJJI.MHEAIOMEGCA offset mismatch");
UNITYSDK_DIAG_POP
