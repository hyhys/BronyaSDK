#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define HMNIDFGMLOB_CTOR_OFFSET UNITYSDK_OFFSET(0x17866400)
#define HMNIDFGMLOB_LALPGEAJIHF_OFFSET UNITYSDK_OFFSET(0x17866250)
#define HMNIDFGMLOB_BPLPBPMEODA_OFFSET UNITYSDK_OFFSET(0x178662F0)

namespace offsets {
struct HMNIDFGMLOB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 84819u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x17866400u;
    static constexpr ::std::uintptr_t kRva_LALPGEAJIHF = 0x17866250u;
    static constexpr int kSlot_LALPGEAJIHF = 4;
    static constexpr ::std::uintptr_t kRva_BPLPBPMEODA = 0x178662F0u;
    static constexpr int kSlot_BPLPBPMEODA = 5;
};
} // namespace offsets

inline static constexpr ::std::uint32_t HMNIDFGMLOB_TypeDefinitionIndex = 84819u;
#pragma pack(push, 1)
class HMNIDFGMLOB : public ::Il2CppObject {
public:
    using m_IterateIDs_d_u_0 = ::HMNIDFGMLOB__m_IterateIDs_d_u_0;
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x17866400u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMNIDFGMLOB_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMNIDFGMLOB_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_LALPGEAJIHF = ::Il2CppObject* (*)(void*, const ::MethodInfo*);
    struct Hook_LALPGEAJIHF { static constexpr ::std::uintptr_t rva = 0x17866250u; static constexpr int slot = 4; static constexpr ::std::string_view name = "LALPGEAJIHF"; using Fn = Fn_LALPGEAJIHF; };
    ::Il2CppObject* LALPGEAJIHF(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMNIDFGMLOB_LALPGEAJIHF_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppObject* (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMNIDFGMLOB_LALPGEAJIHF_OFFSET);
        return sdk_fn(this, sdk_method_info);
    }
    ::Il2CppObject* CallVirtual_LALPGEAJIHF() {
        return ::unitysdk::invoke_virtual<::Il2CppObject*>(reinterpret_cast<::Il2CppObject*>(this), 4);
    }
    using Fn_BPLPBPMEODA = ::JLNEKELMDNJ* (*)(void*, ::System::UInt32, const ::MethodInfo*);
    struct Hook_BPLPBPMEODA { static constexpr ::std::uintptr_t rva = 0x178662F0u; static constexpr int slot = 5; static constexpr ::std::string_view name = "BPLPBPMEODA"; using Fn = Fn_BPLPBPMEODA; };
    ::JLNEKELMDNJ* BPLPBPMEODA(::System::UInt32 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || HMNIDFGMLOB_BPLPBPMEODA_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::JLNEKELMDNJ* (*)(void*, ::System::UInt32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + HMNIDFGMLOB_BPLPBPMEODA_OFFSET);
        return sdk_fn(this, a1, sdk_method_info);
    }
    ::JLNEKELMDNJ* CallVirtual_BPLPBPMEODA(::System::UInt32 a1) {
        return ::unitysdk::invoke_virtual<::JLNEKELMDNJ*>(reinterpret_cast<::Il2CppObject*>(this), 5, a1);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(HMNIDFGMLOB) == 0x10, "HMNIDFGMLOB size mismatch");
UNITYSDK_DIAG_POP
