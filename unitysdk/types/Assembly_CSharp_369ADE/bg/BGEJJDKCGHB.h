#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define BGEJJDKCGHB_CTOR_OFFSET UNITYSDK_OFFSET(0xC213DE0)
#define BGEJJDKCGHB_OLGMGLEOCEL_OFFSET UNITYSDK_OFFSET(0xC2135A0)
#define BGEJJDKCGHB_IFLDDKGGEIC_OFFSET UNITYSDK_OFFSET(0xC213600)
#define BGEJJDKCGHB_JKNCGLONGFO_OFFSET UNITYSDK_OFFSET(0xC2137A0)
#define BGEJJDKCGHB_NMELMFEELAD_OFFSET UNITYSDK_OFFSET(0xC213930)
#define BGEJJDKCGHB_POIBIIOPLGG_OFFSET UNITYSDK_OFFSET(0xC213AC0)
#define BGEJJDKCGHB_BPPMDJJDCNH_OFFSET UNITYSDK_OFFSET(0xC213C50)

namespace offsets {
struct BGEJJDKCGHB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 66315u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC213DE0u;
    static constexpr ::std::uintptr_t kRva_OLGMGLEOCEL = 0xC2135A0u;
    static constexpr int kSlot_OLGMGLEOCEL = 4;
    static constexpr ::std::uintptr_t kRva_IFLDDKGGEIC = 0xC213600u;
    static constexpr int kSlot_IFLDDKGGEIC = 5;
    static constexpr ::std::uintptr_t kRva_JKNCGLONGFO = 0xC2137A0u;
    static constexpr ::std::uintptr_t kRva_NMELMFEELAD = 0xC213930u;
    static constexpr ::std::uintptr_t kRva_POIBIIOPLGG = 0xC213AC0u;
    static constexpr ::std::uintptr_t kRva_BPPMDJJDCNH = 0xC213C50u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t BGEJJDKCGHB_TypeDefinitionIndex = 66315u;
#pragma pack(push, 1)
class BGEJJDKCGHB : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC213DE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEJJDKCGHB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEJJDKCGHB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_OLGMGLEOCEL = ::System::Boolean (*)(void*, const ::MethodInfo*);
    struct Hook_OLGMGLEOCEL { static constexpr ::std::uintptr_t rva = 0xC2135A0u; static constexpr int slot = 4; static constexpr ::std::string_view name = "OLGMGLEOCEL"; using Fn = Fn_OLGMGLEOCEL; };
    ::System::Boolean OLGMGLEOCEL(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEJJDKCGHB_OLGMGLEOCEL_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEJJDKCGHB_OLGMGLEOCEL_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Boolean CallVirtual_OLGMGLEOCEL() {
        return ::unitysdk::invoke_virtual<::System::Boolean>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_IFLDDKGGEIC = ::Il2CppList<::RPG::Client::ElfEnterNextDayHint*>* (*)(void*, const ::MethodInfo*);
    struct Hook_IFLDDKGGEIC { static constexpr ::std::uintptr_t rva = 0xC213600u; static constexpr int slot = 5; static constexpr ::std::string_view name = "IFLDDKGGEIC"; using Fn = Fn_IFLDDKGGEIC; };
    ::Il2CppList<::RPG::Client::ElfEnterNextDayHint*>* IFLDDKGGEIC(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEJJDKCGHB_IFLDDKGGEIC_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppList<::RPG::Client::ElfEnterNextDayHint*>* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEJJDKCGHB_IFLDDKGGEIC_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppList<::RPG::Client::ElfEnterNextDayHint*>* CallVirtual_IFLDDKGGEIC() {
        return ::unitysdk::invoke_virtual<::Il2CppList<::RPG::Client::ElfEnterNextDayHint*>*>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
    using Fn_JKNCGLONGFO = ::RPG::Client::ElfEnterNextDayHint* (*)(void*, const ::MethodInfo*);
    struct Hook_JKNCGLONGFO { static constexpr ::std::uintptr_t rva = 0xC2137A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "JKNCGLONGFO"; using Fn = Fn_JKNCGLONGFO; };
    ::RPG::Client::ElfEnterNextDayHint* JKNCGLONGFO(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEJJDKCGHB_JKNCGLONGFO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfEnterNextDayHint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEJJDKCGHB_JKNCGLONGFO_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_NMELMFEELAD = ::RPG::Client::ElfEnterNextDayHint* (*)(void*, const ::MethodInfo*);
    struct Hook_NMELMFEELAD { static constexpr ::std::uintptr_t rva = 0xC213930u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NMELMFEELAD"; using Fn = Fn_NMELMFEELAD; };
    ::RPG::Client::ElfEnterNextDayHint* NMELMFEELAD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEJJDKCGHB_NMELMFEELAD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfEnterNextDayHint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEJJDKCGHB_NMELMFEELAD_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_POIBIIOPLGG = ::RPG::Client::ElfEnterNextDayHint* (*)(void*, const ::MethodInfo*);
    struct Hook_POIBIIOPLGG { static constexpr ::std::uintptr_t rva = 0xC213AC0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "POIBIIOPLGG"; using Fn = Fn_POIBIIOPLGG; };
    ::RPG::Client::ElfEnterNextDayHint* POIBIIOPLGG(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEJJDKCGHB_POIBIIOPLGG_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfEnterNextDayHint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEJJDKCGHB_POIBIIOPLGG_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    using Fn_BPPMDJJDCNH = ::RPG::Client::ElfEnterNextDayHint* (*)(void*, const ::MethodInfo*);
    struct Hook_BPPMDJJDCNH { static constexpr ::std::uintptr_t rva = 0xC213C50u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BPPMDJJDCNH"; using Fn = Fn_BPPMDJJDCNH; };
    ::RPG::Client::ElfEnterNextDayHint* BPPMDJJDCNH(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || BGEJJDKCGHB_BPPMDJJDCNH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::RPG::Client::ElfEnterNextDayHint* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + BGEJJDKCGHB_BPPMDJJDCNH_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(BGEJJDKCGHB) == 0x10, "BGEJJDKCGHB size mismatch");
UNITYSDK_DIAG_POP
