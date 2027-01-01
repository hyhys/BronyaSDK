#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BKLKPCOJLAB_CTOR_OFFSET UNITYSDK_OFFSET(0xC838260)
#define BKLKPCOJLAB_CJHBJNLANOI_OFFSET UNITYSDK_OFFSET(0xC837810)
#define BKLKPCOJLAB_LJDHHAFHMLP_OFFSET UNITYSDK_OFFSET(0xC837970)
#define BKLKPCOJLAB_GJAFOMJPJIO_OFFSET UNITYSDK_OFFSET(0xC837FE0)
#define BKLKPCOJLAB_NLGABPIHBEB_OFFSET UNITYSDK_OFFSET(0xC838200)
#define BKLKPCOJLAB_GET_BATTLERESULTENCRYPTKEY_OFFSET UNITYSDK_OFFSET(0xC838240)
#define BKLKPCOJLAB_SET_BATTLERESULTENCRYPTKEY_OFFSET UNITYSDK_OFFSET(0xC838250)

namespace offsets {
struct BKLKPCOJLAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 69820u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_CILHEPFKKNI = 0x10u;
    static constexpr ::std::size_t kField_m_BattleResultEncryptKey_k_u_BackingField = 0x18u;
    static constexpr ::std::size_t kField_GLGFBDKFFNB = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC838260u;
    static constexpr ::std::uintptr_t kRva_CJHBJNLANOI = 0xC837810u;
    static constexpr ::std::uintptr_t kRva_LJDHHAFHMLP = 0xC837970u;
    static constexpr ::std::uintptr_t kRva_GJAFOMJPJIO = 0xC837FE0u;
    static constexpr ::std::uintptr_t kRva_NLGABPIHBEB = 0xC838200u;
    static constexpr ::std::uintptr_t kRva_get_BattleResultEncryptKey = 0xC838240u;
    static constexpr ::std::uintptr_t kRva_set_BattleResultEncryptKey = 0xC838250u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BKLKPCOJLAB_TypeDefinitionIndex = 69820u;
#pragma pack(push, 1)
class BKLKPCOJLAB : public ::Il2CppObject {
public:
    ::Il2CppArray<::System::Byte>* CILHEPFKKNI; // 0x10
    ::System::UInt32 m_BattleResultEncryptKey_k_u_BackingField; // 0x18
    ::System::Boolean GLGFBDKFFNB; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC838260u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKPCOJLAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKPCOJLAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_CJHBJNLANOI = ::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*);
    struct Hook_CJHBJNLANOI { static constexpr ::std::uintptr_t rva = 0xC837810u; static constexpr int slot = -1; static constexpr ::std::string_view name = "CJHBJNLANOI"; using Fn = Fn_CJHBJNLANOI; };
    ::Il2CppArray<::System::Byte>* CJHBJNLANOI(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKPCOJLAB_CJHBJNLANOI_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKPCOJLAB_CJHBJNLANOI_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_LJDHHAFHMLP = ::System::Void (*)(void*, ::AHIEHELEMMN*, const ::MethodInfo*);
    struct Hook_LJDHHAFHMLP { static constexpr ::std::uintptr_t rva = 0xC837970u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LJDHHAFHMLP"; using Fn = Fn_LJDHHAFHMLP; };
    ::System::Void LJDHHAFHMLP(::AHIEHELEMMN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKPCOJLAB_LJDHHAFHMLP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::AHIEHELEMMN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKPCOJLAB_LJDHHAFHMLP_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_GJAFOMJPJIO = ::System::Void (*)(void*, ::KAHKFFDIHNN*, const ::MethodInfo*);
    struct Hook_GJAFOMJPJIO { static constexpr ::std::uintptr_t rva = 0xC837FE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "GJAFOMJPJIO"; using Fn = Fn_GJAFOMJPJIO; };
    ::System::Void GJAFOMJPJIO(::KAHKFFDIHNN* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKPCOJLAB_GJAFOMJPJIO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::KAHKFFDIHNN*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKPCOJLAB_GJAFOMJPJIO_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NLGABPIHBEB = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_NLGABPIHBEB { static constexpr ::std::uintptr_t rva = 0xC838200u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NLGABPIHBEB"; using Fn = Fn_NLGABPIHBEB; };
    ::System::Boolean NLGABPIHBEB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKPCOJLAB_NLGABPIHBEB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKPCOJLAB_NLGABPIHBEB_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_get_BattleResultEncryptKey = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_BattleResultEncryptKey { static constexpr ::std::uintptr_t rva = 0xC838240u; static constexpr int slot = -1; static constexpr ::std::string_view name = "get_BattleResultEncryptKey"; using Fn = Fn_get_BattleResultEncryptKey; };
    ::System::UInt32 get_BattleResultEncryptKey(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKPCOJLAB_GET_BATTLERESULTENCRYPTKEY_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKPCOJLAB_GET_BATTLERESULTENCRYPTKEY_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_set_BattleResultEncryptKey = ::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_set_BattleResultEncryptKey { static constexpr ::std::uintptr_t rva = 0xC838250u; static constexpr int slot = -1; static constexpr ::std::string_view name = "set_BattleResultEncryptKey"; using Fn = Fn_set_BattleResultEncryptKey; };
    ::System::Void set_BattleResultEncryptKey(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BKLKPCOJLAB_SET_BATTLERESULTENCRYPTKEY_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BKLKPCOJLAB_SET_BATTLERESULTENCRYPTKEY_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BKLKPCOJLAB) == 0x20, "BKLKPCOJLAB size mismatch");
static_assert(offsetof(BKLKPCOJLAB, CILHEPFKKNI) == 0x10, "BKLKPCOJLAB.CILHEPFKKNI offset mismatch");
static_assert(offsetof(BKLKPCOJLAB, m_BattleResultEncryptKey_k_u_BackingField) == 0x18, "BKLKPCOJLAB.m_BattleResultEncryptKey_k_u_BackingField offset mismatch");
static_assert(offsetof(BKLKPCOJLAB, GLGFBDKFFNB) == 0x1C, "BKLKPCOJLAB.GLGFBDKFFNB offset mismatch");
UNITYSDK_DIAG_POP
