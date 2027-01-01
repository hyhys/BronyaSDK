#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/fwd.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/qu/Quaternion.h"
#include "unitysdk/types/UnityEngine_CoreModule_1759DF/ve/Vector3.h"

#define FAFEHMOPNBB_CCTOR_OFFSET UNITYSDK_OFFSET(0x17058200)
#define FAFEHMOPNBB_MNDMMPCMNGD_OFFSET UNITYSDK_OFFSET(0x170552E0)
#define FAFEHMOPNBB_FNPCIMAENFB_OFFSET UNITYSDK_OFFSET(0x17055860)
#define FAFEHMOPNBB_BBOELIGAEHO_OFFSET UNITYSDK_OFFSET(0x17055E70)
#define FAFEHMOPNBB_BJIONBHFFFB_OFFSET UNITYSDK_OFFSET(0x17056DA0)
#define FAFEHMOPNBB_PGODHENKEHN_OFFSET UNITYSDK_OFFSET(0x170572A0)
#define FAFEHMOPNBB_FMIMCPCACMJ_OFFSET UNITYSDK_OFFSET(0x170578E0)
#define FAFEHMOPNBB_BLFCJOPJBIH_OFFSET UNITYSDK_OFFSET(0x17057A10)
#define FAFEHMOPNBB_IJJCDABDGIP_OFFSET UNITYSDK_OFFSET(0x170567E0)
#define FAFEHMOPNBB_IJEALAIOPHP_OFFSET UNITYSDK_OFFSET(0x17056A80)
#define FAFEHMOPNBB_DBKFDKKPJJB_OFFSET UNITYSDK_OFFSET(0x17056750)
#define FAFEHMOPNBB_DOGMHOAOJFD_OFFSET UNITYSDK_OFFSET(0x170571E0)
#define FAFEHMOPNBB_NHEMBHNGCEP_OFFSET UNITYSDK_OFFSET(0x17055B60)

namespace offsets {
struct FAFEHMOPNBB_Offsets {
    static constexpr ::std::uint32_t kTypeDefIndex = 76059u;
    static constexpr ::std::size_t kSize = 0x10u;
    static constexpr bool kIsOpenGeneric = false;
    static constexpr ::std::uint32_t kStatic_CGPGGKFDOFG = 0x1A420u;
    static constexpr ::std::uint32_t kStatic_IANKEBCEMAF = 0x1A428u;
    static constexpr ::std::uintptr_t kRva__cctor = 0x17058200u;
    static constexpr ::std::uintptr_t kRva_MNDMMPCMNGD = 0x170552E0u;
    static constexpr ::std::uintptr_t kRva_FNPCIMAENFB = 0x17055860u;
    static constexpr ::std::uintptr_t kRva_BBOELIGAEHO = 0x17055E70u;
    static constexpr ::std::uintptr_t kRva_BJIONBHFFFB = 0x17056DA0u;
    static constexpr ::std::uintptr_t kRva_PGODHENKEHN = 0x170572A0u;
    static constexpr ::std::uintptr_t kRva_FMIMCPCACMJ = 0x170578E0u;
    static constexpr ::std::uintptr_t kRva_BLFCJOPJBIH = 0x17057A10u;
    static constexpr ::std::uintptr_t kRva_IJJCDABDGIP = 0x170567E0u;
    static constexpr ::std::uintptr_t kRva_IJEALAIOPHP = 0x17056A80u;
    static constexpr ::std::uintptr_t kRva_DBKFDKKPJJB = 0x17056750u;
    static constexpr ::std::uintptr_t kRva_DOGMHOAOJFD = 0x170571E0u;
    static constexpr ::std::uintptr_t kRva_NHEMBHNGCEP = 0x17055B60u;
};
} // namespace offsets

inline static constexpr ::std::uint32_t FAFEHMOPNBB_TypeDefinitionIndex = 76059u;
#pragma pack(push, 1)
class FAFEHMOPNBB : public ::Il2CppObject {
public:
    using ExportRunner = ::FAFEHMOPNBB__ExportRunner;
#ifndef UNITYSDK_EXTERNAL_ONLY
    [[nodiscard]] static ::FAFEHMOPNBB__ExportRunner** StaticGet_CGPGGKFDOFG() noexcept {
        return reinterpret_cast<::FAFEHMOPNBB__ExportRunner**>(::Il2CppClass::GetStaticFieldFromIndex(FAFEHMOPNBB_TypeDefinitionIndex, 0x1A420u));
    }
    [[nodiscard]] static ::System::Text::UTF8Encoding** StaticGet_IANKEBCEMAF() noexcept {
        return reinterpret_cast<::System::Text::UTF8Encoding**>(::Il2CppClass::GetStaticFieldFromIndex(FAFEHMOPNBB_TypeDefinitionIndex, 0x1A428u));
    }
    using Fn__cctor = ::System::Void (*)(const ::MethodInfo*);
    struct Hook__cctor { static constexpr ::std::uintptr_t rva = 0x17058200u; static constexpr int slot = -1; static constexpr ::std::string_view name = ".cctor"; using Fn = Fn__cctor; };
    static ::System::Void _cctor(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_CCTOR_OFFSET == 0) {
            return;
        }
        auto sdk_fn = reinterpret_cast<::System::Void (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_CCTOR_OFFSET);
        sdk_fn(sdk_method_info);
    }
    using Fn_MNDMMPCMNGD = ::System::Boolean (*)(const ::MethodInfo*);
    struct Hook_MNDMMPCMNGD { static constexpr ::std::uintptr_t rva = 0x170552E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "MNDMMPCMNGD"; using Fn = Fn_MNDMMPCMNGD; };
    static ::System::Boolean MNDMMPCMNGD(const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_MNDMMPCMNGD_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_MNDMMPCMNGD_OFFSET);
        return sdk_fn(sdk_method_info);
    }
    using Fn_FNPCIMAENFB = ::Newtonsoft::Json::Linq::JObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_FNPCIMAENFB { static constexpr ::std::uintptr_t rva = 0x17055860u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FNPCIMAENFB"; using Fn = Fn_FNPCIMAENFB; };
    static ::Newtonsoft::Json::Linq::JObject* FNPCIMAENFB(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_FNPCIMAENFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JObject* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_FNPCIMAENFB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BBOELIGAEHO = ::Newtonsoft::Json::Linq::JObject* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*);
    struct Hook_BBOELIGAEHO { static constexpr ::std::uintptr_t rva = 0x17055E70u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BBOELIGAEHO"; using Fn = Fn_BBOELIGAEHO; };
    static ::Newtonsoft::Json::Linq::JObject* BBOELIGAEHO(::UnityEngine::Transform* a1, ::System::String* a2, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_BBOELIGAEHO_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JObject* (*)(::UnityEngine::Transform*, ::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_BBOELIGAEHO_OFFSET);
        return sdk_fn(a1, a2, sdk_method_info);
    }
    using Fn_BJIONBHFFFB = ::Newtonsoft::Json::Linq::JArray* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_BJIONBHFFFB { static constexpr ::std::uintptr_t rva = 0x17056DA0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BJIONBHFFFB"; using Fn = Fn_BJIONBHFFFB; };
    static ::Newtonsoft::Json::Linq::JArray* BJIONBHFFFB(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_BJIONBHFFFB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JArray* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_BJIONBHFFFB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_PGODHENKEHN = ::Newtonsoft::Json::Linq::JObject* (*)(::UnityEngine::Component*, const ::MethodInfo*);
    struct Hook_PGODHENKEHN { static constexpr ::std::uintptr_t rva = 0x170572A0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "PGODHENKEHN"; using Fn = Fn_PGODHENKEHN; };
    static ::Newtonsoft::Json::Linq::JObject* PGODHENKEHN(::UnityEngine::Component* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_PGODHENKEHN_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JObject* (*)(::UnityEngine::Component*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_PGODHENKEHN_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_FMIMCPCACMJ = ::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_FMIMCPCACMJ { static constexpr ::std::uintptr_t rva = 0x170578E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "FMIMCPCACMJ"; using Fn = Fn_FMIMCPCACMJ; };
    static ::System::Boolean FMIMCPCACMJ(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_FMIMCPCACMJ_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Boolean (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_FMIMCPCACMJ_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_BLFCJOPJBIH = ::Newtonsoft::Json::Linq::JToken* (*)(::Il2CppObject*, const ::MethodInfo*);
    struct Hook_BLFCJOPJBIH { static constexpr ::std::uintptr_t rva = 0x17057A10u; static constexpr int slot = -1; static constexpr ::std::string_view name = "BLFCJOPJBIH"; using Fn = Fn_BLFCJOPJBIH; };
    static ::Newtonsoft::Json::Linq::JToken* BLFCJOPJBIH(::Il2CppObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_BLFCJOPJBIH_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JToken* (*)(::Il2CppObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_BLFCJOPJBIH_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IJJCDABDGIP = ::Newtonsoft::Json::Linq::JObject* (*)(::UnityEngine::Vector3, const ::MethodInfo*);
    struct Hook_IJJCDABDGIP { static constexpr ::std::uintptr_t rva = 0x170567E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJJCDABDGIP"; using Fn = Fn_IJJCDABDGIP; };
    static ::Newtonsoft::Json::Linq::JObject* IJJCDABDGIP(::UnityEngine::Vector3 a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_IJJCDABDGIP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JObject* (*)(::UnityEngine::Vector3, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_IJJCDABDGIP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_IJEALAIOPHP = ::Newtonsoft::Json::Linq::JObject* (*)(::UnityEngine::Quaternion, const ::MethodInfo*);
    struct Hook_IJEALAIOPHP { static constexpr ::std::uintptr_t rva = 0x17056A80u; static constexpr int slot = -1; static constexpr ::std::string_view name = "IJEALAIOPHP"; using Fn = Fn_IJEALAIOPHP; };
    static ::Newtonsoft::Json::Linq::JObject* IJEALAIOPHP(::UnityEngine::Quaternion a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_IJEALAIOPHP_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::Newtonsoft::Json::Linq::JObject* (*)(::UnityEngine::Quaternion, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_IJEALAIOPHP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DBKFDKKPJJB = ::System::String* (*)(::UnityEngine::GameObject*, const ::MethodInfo*);
    struct Hook_DBKFDKKPJJB { static constexpr ::std::uintptr_t rva = 0x17056750u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DBKFDKKPJJB"; using Fn = Fn_DBKFDKKPJJB; };
    static ::System::String* DBKFDKKPJJB(::UnityEngine::GameObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_DBKFDKKPJJB_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::UnityEngine::GameObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_DBKFDKKPJJB_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_DOGMHOAOJFD = ::System::String* (*)(::System::String*, const ::MethodInfo*);
    struct Hook_DOGMHOAOJFD { static constexpr ::std::uintptr_t rva = 0x170571E0u; static constexpr int slot = -1; static constexpr ::std::string_view name = "DOGMHOAOJFD"; using Fn = Fn_DOGMHOAOJFD; };
    static ::System::String* DOGMHOAOJFD(::System::String* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_DOGMHOAOJFD_OFFSET == 0) {
            return nullptr;
        }
        auto sdk_fn = reinterpret_cast<::System::String* (*)(::System::String*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_DOGMHOAOJFD_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
    using Fn_NHEMBHNGCEP = ::System::Int32 (*)(::Newtonsoft::Json::Linq::JObject*, const ::MethodInfo*);
    struct Hook_NHEMBHNGCEP { static constexpr ::std::uintptr_t rva = 0x17055B60u; static constexpr int slot = -1; static constexpr ::std::string_view name = "NHEMBHNGCEP"; using Fn = Fn_NHEMBHNGCEP; };
    static ::System::Int32 NHEMBHNGCEP(::Newtonsoft::Json::Linq::JObject* a1, const ::MethodInfo* sdk_method_info = nullptr) {
        if (!::hIl2Cpp || FAFEHMOPNBB_NHEMBHNGCEP_OFFSET == 0) {
            return {};
        }
        auto sdk_fn = reinterpret_cast<::System::Int32 (*)(::Newtonsoft::Json::Linq::JObject*, const ::MethodInfo*)>(static_cast<::std::uint8_t*>(::hIl2Cpp) + FAFEHMOPNBB_NHEMBHNGCEP_OFFSET);
        return sdk_fn(a1, sdk_method_info);
    }
#endif // UNITYSDK_EXTERNAL_ONLY
};
#pragma pack(pop)
UNITYSDK_DIAG_PUSH
static_assert(sizeof(FAFEHMOPNBB) == 0x10, "FAFEHMOPNBB size mismatch");
UNITYSDK_DIAG_POP
