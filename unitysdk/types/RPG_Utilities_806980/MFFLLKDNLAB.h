#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/RPG_Utilities_806980/FileVisitorPosMode.h"

#define MFFLLKDNLAB_CTOR_OFFSET UNITYSDK_OFFSET(0x20DB6B10)
#define MFFLLKDNLAB_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0x20DB6B20)
#define MFFLLKDNLAB_HADOHLNHHGB_OFFSET UNITYSDK_OFFSET(0x20DB6B60)
#define MFFLLKDNLAB_OIDEJMFNKBL_OFFSET UNITYSDK_OFFSET(0x20DB6D50)
#define MFFLLKDNLAB_KKKIONIDKFA_OFFSET UNITYSDK_OFFSET(0x20DB6D60)
#define MFFLLKDNLAB_ONDFBCCLHCD_OFFSET UNITYSDK_OFFSET(0x20DB6DB0)
#define MFFLLKDNLAB_DEGANOOLJME_OFFSET UNITYSDK_OFFSET(0x20DB6E00)
#define MFFLLKDNLAB_IEGNMOODDAK_OFFSET UNITYSDK_OFFSET(0x20DB6F10)
#define MFFLLKDNLAB_PDKLDMNAJBO_OFFSET UNITYSDK_OFFSET(0x20DB6BB0)
#define MFFLLKDNLAB_HOMLNOCNICB_OFFSET UNITYSDK_OFFSET(0x20DB7280)
#define MFFLLKDNLAB_NKCDEAAKNGO_OFFSET UNITYSDK_OFFSET(0x20DB7470)

namespace offsets {
struct MFFLLKDNLAB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36925u;
    static constexpr ::std::size_t kSize = 0x20u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_JOKDPKKLOIO = 0x10u;
    static constexpr ::std::size_t kField_GCDOIJFBIDL = 0x18u;
    static constexpr ::std::size_t kField_KFMAKPOKELE = 0x1Cu;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DB6B10u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0x20DB6B20u;
    static constexpr ::std::uintptr_t kRva_HADOHLNHHGB = 0x20DB6B60u;
    static constexpr ::std::uintptr_t kRva_OIDEJMFNKBL = 0x20DB6D50u;
    static constexpr ::std::uintptr_t kRva_KKKIONIDKFA = 0x20DB6D60u;
    static constexpr ::std::uintptr_t kRva_ONDFBCCLHCD = 0x20DB6DB0u;
    static constexpr ::std::uintptr_t kRva_DEGANOOLJME = 0x20DB6E00u;
    static constexpr ::std::uintptr_t kRva_IEGNMOODDAK = 0x20DB6F10u;
    static constexpr ::std::uintptr_t kRva_PDKLDMNAJBO = 0x20DB6BB0u;
    static constexpr ::std::uintptr_t kRva_HOMLNOCNICB = 0x20DB7280u;
    static constexpr ::std::uintptr_t kRva_NKCDEAAKNGO = 0x20DB7470u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MFFLLKDNLAB_TypeDefinitionIndex = 36925u;
#pragma pack(push, 1)
class MFFLLKDNLAB : public ::Il2CppObject {
public:
    ::System::IO::Stream* JOKDPKKLOIO; // 0x10
    ::RPG::Client::FileVisitorPosMode GCDOIJFBIDL; // 0x18
    ::System::Boolean KFMAKPOKELE; // 0x1C
    ::std::uint8_t _tail_pad_0x1D[0x3];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DB6B10u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0x20DB6B20u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_KPJGDHLENIP_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HADOHLNHHGB = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_HADOHLNHHGB { static constexpr ::std::uintptr_t rva = 0x20DB6B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HADOHLNHHGB"; using Fn = Fn_HADOHLNHHGB; };
    ::System::Void HADOHLNHHGB(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_HADOHLNHHGB_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_HADOHLNHHGB_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OIDEJMFNKBL = ::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*);
    struct Hook_OIDEJMFNKBL { static constexpr ::std::uintptr_t rva = 0x20DB6D50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "OIDEJMFNKBL"; using Fn = Fn_OIDEJMFNKBL; };
    ::System::Void OIDEJMFNKBL(::System::Boolean a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_OIDEJMFNKBL_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_OIDEJMFNKBL_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_KKKIONIDKFA = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_KKKIONIDKFA { static constexpr ::std::uintptr_t rva = 0x20DB6D60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KKKIONIDKFA"; using Fn = Fn_KKKIONIDKFA; };
    ::System::Boolean KKKIONIDKFA(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_KKKIONIDKFA_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_KKKIONIDKFA_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_ONDFBCCLHCD = ::System::Void (*)(void*, ::RPG::Client::FileVisitorPosMode, const ::MethodInfo*);
    struct Hook_ONDFBCCLHCD { static constexpr ::std::uintptr_t rva = 0x20DB6DB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "ONDFBCCLHCD"; using Fn = Fn_ONDFBCCLHCD; };
    ::System::Void ONDFBCCLHCD(::RPG::Client::FileVisitorPosMode a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_ONDFBCCLHCD_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::Client::FileVisitorPosMode, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_ONDFBCCLHCD_OFFSET);
        sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_DEGANOOLJME = ::System::Int64 (*)(void*, const ::MethodInfo*);
    struct Hook_DEGANOOLJME { static constexpr ::std::uintptr_t rva = 0x20DB6E00u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DEGANOOLJME"; using Fn = Fn_DEGANOOLJME; };
    ::System::Int64 DEGANOOLJME(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_DEGANOOLJME_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_DEGANOOLJME_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_IEGNMOODDAK = ::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*);
    struct Hook_IEGNMOODDAK { static constexpr ::std::uintptr_t rva = 0x20DB6F10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IEGNMOODDAK"; using Fn = Fn_IEGNMOODDAK; };
    ::System::Boolean IEGNMOODDAK(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_IEGNMOODDAK_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_IEGNMOODDAK_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_PDKLDMNAJBO = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_PDKLDMNAJBO { static constexpr ::std::uintptr_t rva = 0x20DB6BB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PDKLDMNAJBO"; using Fn = Fn_PDKLDMNAJBO; };
    ::System::Void PDKLDMNAJBO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_PDKLDMNAJBO_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_PDKLDMNAJBO_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_HOMLNOCNICB = ::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*);
    struct Hook_HOMLNOCNICB { static constexpr ::std::uintptr_t rva = 0x20DB7280u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HOMLNOCNICB"; using Fn = Fn_HOMLNOCNICB; };
    ::System::Int64 HOMLNOCNICB(::System::Int64 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_HOMLNOCNICB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int64 (*)(void*, ::System::Int64, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_HOMLNOCNICB_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    using Fn_NKCDEAAKNGO = ::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*);
    struct Hook_NKCDEAAKNGO { static constexpr ::std::uintptr_t rva = 0x20DB7470u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NKCDEAAKNGO"; using Fn = Fn_NKCDEAAKNGO; };
    ::Il2CppArray<::System::Byte>* NKCDEAAKNGO(::System::Int64 a1, ::System::Int64 a2, ::Il2CppArray<::System::Byte>* a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MFFLLKDNLAB_NKCDEAAKNGO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(void*, ::System::Int64, ::System::Int64, ::Il2CppArray<::System::Byte>*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MFFLLKDNLAB_NKCDEAAKNGO_OFFSET);
        return sdk_fn(this, a1, a2, a3, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MFFLLKDNLAB) == 0x20, "MFFLLKDNLAB size mismatch");
static_assert(offsetof(MFFLLKDNLAB, JOKDPKKLOIO) == 0x10, "MFFLLKDNLAB.JOKDPKKLOIO offset mismatch");
static_assert(offsetof(MFFLLKDNLAB, GCDOIJFBIDL) == 0x18, "MFFLLKDNLAB.GCDOIJFBIDL offset mismatch");
static_assert(offsetof(MFFLLKDNLAB, KFMAKPOKELE) == 0x1C, "MFFLLKDNLAB.KFMAKPOKELE offset mismatch");
UNITYSDK_DIAG_POP
