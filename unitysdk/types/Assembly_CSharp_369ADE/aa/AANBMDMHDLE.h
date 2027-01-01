#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/kh/KHAKCLAJLOB.h"

#define AANBMDMHDLE_CTOR_OFFSET UNITYSDK_OFFSET(0xBA7EEE0)
#define AANBMDMHDLE_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xBA7E8F0)
#define AANBMDMHDLE_EPNKLHCHFIH_OFFSET UNITYSDK_OFFSET(0xBA7EA00)
#define AANBMDMHDLE_DHBFCHLKMHP_OFFSET UNITYSDK_OFFSET(0xBA7EC50)
#define AANBMDMHDLE_HCCKBPDFINA_OFFSET UNITYSDK_OFFSET(0xBA7ED90)

namespace offsets {
struct AANBMDMHDLE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 51295u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_FEJCAMPDIOM = 0x70u;
    static constexpr ::std::size_t kField_HBNBKCIGDNO = 0x78u;
    static constexpr ::std::size_t kField_CJEKKOLJDOO = 0x80u;
    static constexpr ::std::size_t kField_GILKDHAHFDM = 0x88u;
    static constexpr ::std::size_t kField_PGPHFPDPOCG = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xBA7EEE0u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xBA7E8F0u;
    static constexpr int kSlot_KPJGDHLENIP = 6;
    static constexpr ::std::uintptr_t kRva_EPNKLHCHFIH = 0xBA7EA00u;
    static constexpr int kSlot_EPNKLHCHFIH = 7;
    static constexpr ::std::uintptr_t kRva_DHBFCHLKMHP = 0xBA7EC50u;
    static constexpr int kSlot_DHBFCHLKMHP = 16;
    static constexpr ::std::uintptr_t kRva_HCCKBPDFINA = 0xBA7ED90u;
    static constexpr int kSlot_HCCKBPDFINA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t AANBMDMHDLE_TypeDefinitionIndex = 51295u;
#pragma pack(push, 1)
class AANBMDMHDLE : public ::KHAKCLAJLOB {
public:
    using u_u_c = ::AANBMDMHDLE__u_u_c;
    ::Il2CppObject* FEJCAMPDIOM; // 0x70
    ::Il2CppObject* HBNBKCIGDNO; // 0x78
    ::NPMONFHGPBP* CJEKKOLJDOO; // 0x80
    ::EnviromentSystemV2Space::ImageCurveTestBehavior* GILKDHAHFDM; // 0x88
    ::Il2CppObject* PGPHFPDPOCG; // 0x90
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xBA7EEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANBMDMHDLE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANBMDMHDLE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xBA7E8F0u; static constexpr int slot = 6; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANBMDMHDLE_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANBMDMHDLE_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_KPJGDHLENIP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_EPNKLHCHFIH = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_EPNKLHCHFIH { static constexpr ::std::uintptr_t rva = 0xBA7EA00u; static constexpr int slot = 7; static constexpr ::std::string_view name = "EPNKLHCHFIH"; using Fn = Fn_EPNKLHCHFIH; };
    ::System::Void EPNKLHCHFIH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANBMDMHDLE_EPNKLHCHFIH_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANBMDMHDLE_EPNKLHCHFIH_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_EPNKLHCHFIH() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 7);
    }
    using Fn_DHBFCHLKMHP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_DHBFCHLKMHP { static constexpr ::std::uintptr_t rva = 0xBA7EC50u; static constexpr int slot = 16; static constexpr ::std::string_view name = "DHBFCHLKMHP"; using Fn = Fn_DHBFCHLKMHP; };
    ::System::Void DHBFCHLKMHP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANBMDMHDLE_DHBFCHLKMHP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANBMDMHDLE_DHBFCHLKMHP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_DHBFCHLKMHP() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 16);
    }
    using Fn_HCCKBPDFINA = ::System::Void (*)(void*, ::System::Single, const ::MethodInfo*);
    struct Hook_HCCKBPDFINA { static constexpr ::std::uintptr_t rva = 0xBA7ED90u; static constexpr int slot = 5; static constexpr ::std::string_view name = "HCCKBPDFINA"; using Fn = Fn_HCCKBPDFINA; };
    ::System::Void HCCKBPDFINA(::System::Single a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || AANBMDMHDLE_HCCKBPDFINA_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Single, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + AANBMDMHDLE_HCCKBPDFINA_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    ::System::Void CallVirtual_HCCKBPDFINA(::System::Single a1) {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(AANBMDMHDLE) == 0x98, "AANBMDMHDLE size mismatch");
static_assert(offsetof(AANBMDMHDLE, FEJCAMPDIOM) == 0x70, "AANBMDMHDLE.FEJCAMPDIOM offset mismatch");
static_assert(offsetof(AANBMDMHDLE, HBNBKCIGDNO) == 0x78, "AANBMDMHDLE.HBNBKCIGDNO offset mismatch");
static_assert(offsetof(AANBMDMHDLE, CJEKKOLJDOO) == 0x80, "AANBMDMHDLE.CJEKKOLJDOO offset mismatch");
static_assert(offsetof(AANBMDMHDLE, GILKDHAHFDM) == 0x88, "AANBMDMHDLE.GILKDHAHFDM offset mismatch");
static_assert(offsetof(AANBMDMHDLE, PGPHFPDPOCG) == 0x90, "AANBMDMHDLE.PGPHFPDPOCG offset mismatch");
UNITYSDK_DIAG_POP
