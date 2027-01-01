#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"

#define POOMIDINGFE_CTOR_OFFSET UNITYSDK_OFFSET(0x20DC0340)
#define POOMIDINGFE_AGKKLDCKAMN_OFFSET UNITYSDK_OFFSET(0x20DBF9E0)
#define POOMIDINGFE_MIAKHCANIED_OFFSET UNITYSDK_OFFSET(0x20DBFAA0)
#define POOMIDINGFE_KGFDFIDBOOK_OFFSET UNITYSDK_OFFSET(0x20DBFBB0)
#define POOMIDINGFE_BHIJPDEGHII_OFFSET UNITYSDK_OFFSET(0x20DBFD40)
#define POOMIDINGFE_MIAKHCANIED_OFFSET_2 UNITYSDK_OFFSET(0x20DBFEE0)
#define POOMIDINGFE_NEPLJKJHIDD_OFFSET UNITYSDK_OFFSET(0x20DC0230)

namespace offsets {
struct POOMIDINGFE_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 36968u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uintptr_t kRva__ctor = 0x20DC0340u;
    static constexpr ::std::uintptr_t kRva_AGKKLDCKAMN = 0x20DBF9E0u;
    static constexpr ::std::uintptr_t kRva_MIAKHCANIED = 0x20DBFAA0u;
    static constexpr ::std::uintptr_t kRva_KGFDFIDBOOK = 0x20DBFBB0u;
    static constexpr ::std::uintptr_t kRva_BHIJPDEGHII = 0x20DBFD40u;
    static constexpr ::std::uintptr_t kRva_MIAKHCANIED_2 = 0x20DBFEE0u;
    static constexpr ::std::uintptr_t kRva_NEPLJKJHIDD = 0x20DC0230u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t POOMIDINGFE_TypeDefinitionIndex = 36968u;
#pragma pack(push, 1)
class POOMIDINGFE : public ::Il2CppObject {
public:
#ifndef UNITYSDK_EXTERNAL_ONLY
    using Fn__ctor = ::System::Void (*)(void*, const ::MethodInfo*);
    struct Hook__ctor { static constexpr ::std::uintptr_t rva = 0x20DC0340u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".ctor"; using Fn = Fn__ctor; };
    ::System::Void _ctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOMIDINGFE_CTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(void*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOMIDINGFE_CTOR_OFFSET);
        sdk_fn(this, sdk_method_info);
    }
    using Fn_AGKKLDCKAMN = ::System::Boolean (*)(::System::String*, const ::MethodInfo*);
    struct Hook_AGKKLDCKAMN { static constexpr ::std::uintptr_t rva = 0x20DBF9E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "AGKKLDCKAMN"; using Fn = Fn_AGKKLDCKAMN; };
    static ::System::Boolean AGKKLDCKAMN(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOMIDINGFE_AGKKLDCKAMN_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOMIDINGFE_AGKKLDCKAMN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_MIAKHCANIED = ::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_MIAKHCANIED { static constexpr ::std::uintptr_t rva = 0x20DBFAA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIAKHCANIED"; using Fn = Fn_MIAKHCANIED; };
    static ::Il2CppArray<::System::Byte>* MIAKHCANIED(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOMIDINGFE_MIAKHCANIED_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOMIDINGFE_MIAKHCANIED_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_KGFDFIDBOOK = ::System::IO::Stream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_KGFDFIDBOOK { static constexpr ::std::uintptr_t rva = 0x20DBFBB0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "KGFDFIDBOOK"; using Fn = Fn_KGFDFIDBOOK; };
    static ::System::IO::Stream* KGFDFIDBOOK(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOMIDINGFE_KGFDFIDBOOK_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOMIDINGFE_KGFDFIDBOOK_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BHIJPDEGHII = ::System::IO::Stream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*);
    struct Hook_BHIJPDEGHII { static constexpr ::std::uintptr_t rva = 0x20DBFD40u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BHIJPDEGHII"; using Fn = Fn_BHIJPDEGHII; };
    static ::System::IO::Stream* BHIJPDEGHII(::System::String* a1, ::System::Int32 a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOMIDINGFE_BHIJPDEGHII_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::IO::Stream* (*)(::System::String*, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOMIDINGFE_BHIJPDEGHII_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_MIAKHCANIED_2 = ::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*);
    struct Hook_MIAKHCANIED_2 { static constexpr ::std::uintptr_t rva = 0x20DBFEE0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MIAKHCANIED"; using Fn = Fn_MIAKHCANIED_2; };
    static ::Il2CppArray<::System::Byte>* MIAKHCANIED_2(::System::String* a1, ::System::Int32 a2, ::System::Int32 a3, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOMIDINGFE_MIAKHCANIED_OFFSET_2 == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Il2CppArray<::System::Byte>* (*)(::System::String*, ::System::Int32, ::System::Int32, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOMIDINGFE_MIAKHCANIED_OFFSET_2);
        return sdk_fn(a1, a2, a3, sdk_method_info);
    }
    using Fn_NEPLJKJHIDD = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_NEPLJKJHIDD { static constexpr ::std::uintptr_t rva = 0x20DC0230u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NEPLJKJHIDD"; using Fn = Fn_NEPLJKJHIDD; };
    static ::System::String* NEPLJKJHIDD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || POOMIDINGFE_NEPLJKJHIDD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + POOMIDINGFE_NEPLJKJHIDD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(POOMIDINGFE) == 0x10, "POOMIDINGFE size mismatch");
UNITYSDK_DIAG_POP
