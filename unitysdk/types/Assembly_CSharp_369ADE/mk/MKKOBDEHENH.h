#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define MKKOBDEHENH_CTOR_OFFSET UNITYSDK_OFFSET(0xC9E8D40)
#define MKKOBDEHENH_ONTASKBEGIN_OFFSET UNITYSDK_OFFSET(0xC9E8D70)
#define MKKOBDEHENH_DISPOSE_OFFSET UNITYSDK_OFFSET(0xC9E8EA0)

namespace offsets {
struct MKKOBDEHENH_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 60454u;
    static constexpr ::std::size_t kSize = 0x30u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::size_t kField_OFMHLDCFOJD = 0x28u;
    static constexpr ::std::uintptr_t kRva__ctor = 0xC9E8D40u;
    static constexpr ::std::uintptr_t kRva_OnTaskBegin = 0xC9E8D70u;
    static constexpr int kSlot_OnTaskBegin = 6;
    static constexpr ::std::uintptr_t kRva_Dispose = 0xC9E8EA0u;
    static constexpr int kSlot_Dispose = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t MKKOBDEHENH_TypeDefinitionIndex = 60454u;
#pragma pack(push, 1)
class MKKOBDEHENH : public ::Il2CppObject {
public:
    ::std::uint8_t _pad_0x10[0x18];
    ::System::Boolean OFMHLDCFOJD; // 0x28
    ::std::uint8_t _tail_pad_0x29[0x7];
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HNFDPFKHHOC*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0xC9E8D40u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(::RPG::GameCore::TaskContext* a1, ::HNFDPFKHHOC* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKKOBDEHENH_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, ::RPG::GameCore::TaskContext*, ::HNFDPFKHHOC*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKKOBDEHENH_CTOR_OFFSET);
        sdk_fn(this, a1, a2, sdk_method_info);
    }
    using Fn_OnTaskBegin = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_OnTaskBegin { static constexpr ::std::uintptr_t rva = 0xC9E8D70u; static constexpr int slot = 6; static constexpr ::std::string_view name = "OnTaskBegin"; using Fn = Fn_OnTaskBegin; };
    ::System::Void OnTaskBegin(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKKOBDEHENH_ONTASKBEGIN_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKKOBDEHENH_ONTASKBEGIN_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_OnTaskBegin() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 6);
    }
    using Fn_Dispose = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook_Dispose { static constexpr ::std::uintptr_t rva = 0xC9E8EA0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "Dispose"; using Fn = Fn_Dispose; };
    ::System::Void Dispose(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || MKKOBDEHENH_DISPOSE_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + MKKOBDEHENH_DISPOSE_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    ::System::Void CallVirtual_Dispose() {
        return ::unitysdk::invoke_virtual<::System::Void>(reinterpret_cast<::Il2CppObject*>(this), 5);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(MKKOBDEHENH) == 0x30, "MKKOBDEHENH size mismatch");
static_assert(offsetof(MKKOBDEHENH, OFMHLDCFOJD) == 0x28, "MKKOBDEHENH.OFMHLDCFOJD offset mismatch");
UNITYSDK_DIAG_POP
