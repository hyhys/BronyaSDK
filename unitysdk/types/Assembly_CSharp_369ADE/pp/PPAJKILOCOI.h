#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/mscorlib_137265/ru/RuntimeTypeHandle.h"

#define PPAJKILOCOI_CCTOR_OFFSET UNITYSDK_OFFSET(0xD4DC570)
#define PPAJKILOCOI_KPJGDHLENIP_OFFSET UNITYSDK_OFFSET(0xD4D9AC0)
#define PPAJKILOCOI_LMLNKBPEDBI_OFFSET UNITYSDK_OFFSET(0xD4DC0D0)
#define PPAJKILOCOI_DKLLOMMLDJB_OFFSET UNITYSDK_OFFSET(0xD4DC170)
#define PPAJKILOCOI_DLHACJMNKEM_OFFSET UNITYSDK_OFFSET(0xD4DC2A0)
#define PPAJKILOCOI_LBMJMGMMALD_OFFSET UNITYSDK_OFFSET(0xD4DC390)
#define PPAJKILOCOI_HIBDOFIDBIB_OFFSET UNITYSDK_OFFSET(0xD4DC3F0)

namespace offsets {
struct PPAJKILOCOI_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 61704u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_MKOKMGIHECP = 0x149B0u;
    static constexpr ::std::uintptr_t kRva__cctor = 0xD4DC570u;
    static constexpr ::std::uintptr_t kRva_KPJGDHLENIP = 0xD4D9AC0u;
    static constexpr ::std::uintptr_t kRva_LMLNKBPEDBI = 0xD4DC0D0u;
    static constexpr ::std::uintptr_t kRva_DKLLOMMLDJB = 0xD4DC170u;
    static constexpr ::std::uintptr_t kRva_DLHACJMNKEM = 0xD4DC2A0u;
    static constexpr ::std::uintptr_t kRva_LBMJMGMMALD = 0xD4DC390u;
    static constexpr ::std::uintptr_t kRva_HIBDOFIDBIB = 0xD4DC3F0u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t PPAJKILOCOI_TypeDefinitionIndex = 61704u;
#pragma pack(push, 1)
class PPAJKILOCOI : public ::Il2CppObject {
public:
    using u_u_O = ::PPAJKILOCOI__u_u_O;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::Il2CppObject** StaticGet_MKOKMGIHECP() noexcept {
        return reinterpret_cast<::Il2CppObject**>(::Il2CppClass::GetStaticFieldFromIndex(PPAJKILOCOI_TypeDefinitionIndex, 0x149B0u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0xD4DC570u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAJKILOCOI_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAJKILOCOI_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_KPJGDHLENIP = ::System::Void (*)(const ::MethodInfo*);
    struct Hook_KPJGDHLENIP { static constexpr ::std::uintptr_t rva = 0xD4D9AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KPJGDHLENIP"; using Fn = Fn_KPJGDHLENIP; };
    static ::System::Void KPJGDHLENIP(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAJKILOCOI_KPJGDHLENIP_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAJKILOCOI_KPJGDHLENIP_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_LMLNKBPEDBI = ::System::UInt16 (*)(::System::RuntimeTypeHandle, const ::MethodInfo*);
    struct Hook_LMLNKBPEDBI { static constexpr ::std::uintptr_t rva = 0xD4DC0D0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LMLNKBPEDBI"; using Fn = Fn_LMLNKBPEDBI; };
    static ::System::UInt16 LMLNKBPEDBI(::System::RuntimeTypeHandle a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAJKILOCOI_LMLNKBPEDBI_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt16 (*)(::System::RuntimeTypeHandle, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAJKILOCOI_LMLNKBPEDBI_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DKLLOMMLDJB = ::System::Boolean (*)(::System::RuntimeTypeHandle, ::System::UInt16*, const ::MethodInfo*);
    struct Hook_DKLLOMMLDJB { static constexpr ::std::uintptr_t rva = 0xD4DC170u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DKLLOMMLDJB"; using Fn = Fn_DKLLOMMLDJB; };
    static ::System::Boolean DKLLOMMLDJB(::System::RuntimeTypeHandle a1, ::System::UInt16* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAJKILOCOI_DKLLOMMLDJB_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::RuntimeTypeHandle, ::System::UInt16*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAJKILOCOI_DKLLOMMLDJB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_DLHACJMNKEM = ::System::String* (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_DLHACJMNKEM { static constexpr ::std::uintptr_t rva = 0xD4DC2A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DLHACJMNKEM"; using Fn = Fn_DLHACJMNKEM; };
    static ::System::String* DLHACJMNKEM(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAJKILOCOI_DLHACJMNKEM_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAJKILOCOI_DLHACJMNKEM_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_LBMJMGMMALD = ::System::Boolean (*)(::System::UInt16, const ::MethodInfo*);
    struct Hook_LBMJMGMMALD { static constexpr ::std::uintptr_t rva = 0xD4DC390u; static constexpr int slot = -1; static constexpr ::std::string_view name = "LBMJMGMMALD"; using Fn = Fn_LBMJMGMMALD; };
    static ::System::Boolean LBMJMGMMALD(::System::UInt16 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAJKILOCOI_LBMJMGMMALD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::UInt16, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAJKILOCOI_LBMJMGMMALD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_HIBDOFIDBIB = ::Il2CppObject* (*)(::RPG::Client::NetPacket*, ::System::UInt32*, const ::MethodInfo*);
    struct Hook_HIBDOFIDBIB { static constexpr ::std::uintptr_t rva = 0xD4DC3F0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "HIBDOFIDBIB"; using Fn = Fn_HIBDOFIDBIB; };
    static ::Il2CppObject* HIBDOFIDBIB(::RPG::Client::NetPacket* a1, ::System::UInt32* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || PPAJKILOCOI_HIBDOFIDBIB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(::RPG::Client::NetPacket*, ::System::UInt32*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + PPAJKILOCOI_HIBDOFIDBIB_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(PPAJKILOCOI) == 0x10, "PPAJKILOCOI size mismatch");
UNITYSDK_DIAG_POP
