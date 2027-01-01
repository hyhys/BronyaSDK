#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/fm/FMPCODLIOLG.h"

#define EEAKIHIOHLD_CTOR_OFFSET UNITYSDK_OFFSET(0x15D372D0)
#define EEAKIHIOHLD_LGEFIAGHGBP_OFFSET UNITYSDK_OFFSET(0x15D36E30)
#define EEAKIHIOHLD_JJBGNJFCHPL_OFFSET UNITYSDK_OFFSET(0x15D36F70)
#define EEAKIHIOHLD_MLGKEAKABPL_OFFSET UNITYSDK_OFFSET(0x15D37020)
#define EEAKIHIOHLD_KKGBACNMDLP_OFFSET UNITYSDK_OFFSET(0x15D370A0)
#define EEAKIHIOHLD_PGDMFBBGJHG_OFFSET UNITYSDK_OFFSET(0x15D37150)
#define EEAKIHIOHLD_JECFJIDGHEN_OFFSET UNITYSDK_OFFSET(0x15D371D0)

namespace offsets {
struct EEAKIHIOHLD_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 74619u;
    static constexpr ::std::size_t kSize = 0x98u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_APPGGMLEPLN = 0x68u;
    static constexpr ::std::size_t kField_JEMHPABIGAG = 0x70u;
    static constexpr ::std::size_t kField_OIHLFMFFAOB = 0x78u;
    static constexpr ::std::size_t kField_JOJFJNOGCJG = 0x80u;
    static constexpr ::std::size_t kField_OGAGNOPLEIH = 0x84u;
    static constexpr ::std::size_t kField_EHHMPAJHMMC = 0x88u;
    static constexpr ::std::size_t kField_JGHEDODJGMC = 0x8Cu;
    static constexpr ::std::size_t kField_PAKOENKDCEC = 0x90u;
    static constexpr ::std::uintptr_t kRva__ctor = 0x15D372D0u;
    static constexpr ::std::uintptr_t kRva_LGEFIAGHGBP = 0x15D36E30u;
    static constexpr ::std::uintptr_t kRva_JJBGNJFCHPL = 0x15D36F70u;
    static constexpr ::std::uintptr_t kRva_MLGKEAKABPL = 0x15D37020u;
    static constexpr ::std::uintptr_t kRva_KKGBACNMDLP = 0x15D370A0u;
    static constexpr ::std::uintptr_t kRva_PGDMFBBGJHG = 0x15D37150u;
    static constexpr ::std::uintptr_t kRva_JECFJIDGHEN = 0x15D371D0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EEAKIHIOHLD_TypeDefinitionIndex = 74619u;
#pragma pack(push, 1)
class EEAKIHIOHLD : public ::FMPCODLIOLG {
public:
    ::UnityEngine::Animator* APPGGMLEPLN; // 0x68
    ::System::String* JEMHPABIGAG; // 0x70
    ::UnityEngine::GameObject* OIHLFMFFAOB; // 0x78
    ::System::Int32 JOJFJNOGCJG; // 0x80
    ::System::Boolean OGAGNOPLEIH; // 0x84
    ::std::uint8_t _pad_0x85[0x3];
    ::System::Int32 EHHMPAJHMMC; // 0x88
    ::System::Int32 JGHEDODJGMC; // 0x8C
    ::System::Int32 PAKOENKDCEC; // 0x90
    ::std::uint8_t _tail_pad_0x94[0x4];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x15D372D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEAKIHIOHLD_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEAKIHIOHLD_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LGEFIAGHGBP = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_LGEFIAGHGBP { static constexpr ::std::uintptr_t rva = 0x15D36E30u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LGEFIAGHGBP"; using Fn = Fn_LGEFIAGHGBP; };
    ::System::Void LGEFIAGHGBP(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEAKIHIOHLD_LGEFIAGHGBP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEAKIHIOHLD_LGEFIAGHGBP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_JJBGNJFCHPL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_JJBGNJFCHPL { static constexpr ::std::uintptr_t rva = 0x15D36F70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JJBGNJFCHPL"; using Fn = Fn_JJBGNJFCHPL; };
    ::System::Void JJBGNJFCHPL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEAKIHIOHLD_JJBGNJFCHPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEAKIHIOHLD_JJBGNJFCHPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_MLGKEAKABPL = ::System::Void (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_MLGKEAKABPL { static constexpr ::std::uintptr_t rva = 0x15D37020u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MLGKEAKABPL"; using Fn = Fn_MLGKEAKABPL; };
    ::System::Void MLGKEAKABPL(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEAKIHIOHLD_MLGKEAKABPL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEAKIHIOHLD_MLGKEAKABPL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKGBACNMDLP = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_KKGBACNMDLP { static constexpr ::std::uintptr_t rva = 0x15D370A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKGBACNMDLP"; using Fn = Fn_KKGBACNMDLP; };
    ::System::Void KKGBACNMDLP(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEAKIHIOHLD_KKGBACNMDLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEAKIHIOHLD_KKGBACNMDLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PGDMFBBGJHG = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PGDMFBBGJHG { static constexpr ::std::uintptr_t rva = 0x15D37150u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGDMFBBGJHG"; using Fn = Fn_PGDMFBBGJHG; };
    ::System::Void PGDMFBBGJHG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEAKIHIOHLD_PGDMFBBGJHG_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEAKIHIOHLD_PGDMFBBGJHG_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_JECFJIDGHEN = ::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_JECFJIDGHEN { static constexpr ::std::uintptr_t rva = 0x15D371D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JECFJIDGHEN"; using Fn = Fn_JECFJIDGHEN; };
    ::System::Void JECFJIDGHEN(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EEAKIHIOHLD_JECFJIDGHEN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EEAKIHIOHLD_JECFJIDGHEN_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EEAKIHIOHLD) == 0x98, "EEAKIHIOHLD size mismatch");
static_assert(offsetof(EEAKIHIOHLD, APPGGMLEPLN) == 0x68, "EEAKIHIOHLD.APPGGMLEPLN offset mismatch");
static_assert(offsetof(EEAKIHIOHLD, JEMHPABIGAG) == 0x70, "EEAKIHIOHLD.JEMHPABIGAG offset mismatch");
static_assert(offsetof(EEAKIHIOHLD, OIHLFMFFAOB) == 0x78, "EEAKIHIOHLD.OIHLFMFFAOB offset mismatch");
static_assert(offsetof(EEAKIHIOHLD, JOJFJNOGCJG) == 0x80, "EEAKIHIOHLD.JOJFJNOGCJG offset mismatch");
static_assert(offsetof(EEAKIHIOHLD, OGAGNOPLEIH) == 0x84, "EEAKIHIOHLD.OGAGNOPLEIH offset mismatch");
static_assert(offsetof(EEAKIHIOHLD, EHHMPAJHMMC) == 0x88, "EEAKIHIOHLD.EHHMPAJHMMC offset mismatch");
static_assert(offsetof(EEAKIHIOHLD, JGHEDODJGMC) == 0x8C, "EEAKIHIOHLD.JGHEDODJGMC offset mismatch");
static_assert(offsetof(EEAKIHIOHLD, PAKOENKDCEC) == 0x90, "EEAKIHIOHLD.PAKOENKDCEC offset mismatch");
UNITYSDK_DIAG_POP
