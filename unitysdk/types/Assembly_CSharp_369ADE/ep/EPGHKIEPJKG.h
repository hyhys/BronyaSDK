#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/Assembly_CSharp_369ADE/jn/JNOCOHFFHCP.h"

#define EPGHKIEPJKG_CTOR_OFFSET UNITYSDK_OFFSET(0x16FBD5A0)
#define EPGHKIEPJKG_GET_ICONID_OFFSET UNITYSDK_OFFSET(0x16FBD350)
#define EPGHKIEPJKG_JNCBEGFKCHF_OFFSET UNITYSDK_OFFSET(0x16FBD3B0)

namespace offsets {
struct EPGHKIEPJKG_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 63181u;
    static constexpr ::std::size_t kSize = 0x58u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x16FBD5A0u;
    static constexpr ::std::uintptr_t kRva_get_IconID = 0x16FBD350u;
    static constexpr int kSlot_get_IconID = 33;
    static constexpr ::std::uintptr_t kRva_JNCBEGFKCHF = 0x16FBD3B0u;
    static constexpr int kSlot_JNCBEGFKCHF = 32;
};
} // namespace offsets

inline static constexpr ::std::uint32_t EPGHKIEPJKG_TypeDefinitionIndex = 63181u;
#pragma pack(push, 1)
class EPGHKIEPJKG : public ::JNOCOHFFHCP {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x16FBD5A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::PropComponent* a1, ::System::Boolean a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPGHKIEPJKG_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::PropComponent*, ::System::Boolean, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPGHKIEPJKG_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_get_IconID = ::System::UInt32 (*)(void*, const ::MethodInfo*);
    struct Hook_get_IconID { static constexpr ::std::uintptr_t rva = 0x16FBD350u; static constexpr int slot = 33; static constexpr ::std::string_view name = "get_IconID"; using Fn = Fn_get_IconID; };
    ::System::UInt32 get_IconID(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPGHKIEPJKG_GET_ICONID_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::UInt32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPGHKIEPJKG_GET_ICONID_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::UInt32 CallVirtual_get_IconID() {
        return ::unitysdk::invoke_virtual<::System::UInt32>(reinterpret_cast<::Il2CppObject*>(this), 33);
    }
    using Fn_JNCBEGFKCHF = ::System::Int32 (*)(void*, const ::MethodInfo*);
    struct Hook_JNCBEGFKCHF { static constexpr ::std::uintptr_t rva = 0x16FBD3B0u; static constexpr int slot = 32; static constexpr ::std::string_view name = "JNCBEGFKCHF"; using Fn = Fn_JNCBEGFKCHF; };
    ::System::Int32 JNCBEGFKCHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || EPGHKIEPJKG_JNCBEGFKCHF_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + EPGHKIEPJKG_JNCBEGFKCHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::System::Int32 CallVirtual_JNCBEGFKCHF() {
        return ::unitysdk::invoke_virtual<::System::Int32>(reinterpret_cast<::Il2CppObject*>(this), 32);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(EPGHKIEPJKG) == 0x58, "EPGHKIEPJKG size mismatch");
UNITYSDK_DIAG_POP
